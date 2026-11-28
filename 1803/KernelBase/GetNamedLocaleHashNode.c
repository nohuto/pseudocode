/*
 * XREFs of GetNamedLocaleHashNode @ 0x18000C740
 * Callers:
 *     GetDurationFormatEx @ 0x180002170 (GetDurationFormatEx.c)
 *     EnumDateFormatsExEx @ 0x180006650 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x180006F20 (EnumTimeFormatsEx.c)
 *     GetNumberFormatEx @ 0x1800099A0 (GetNumberFormatEx.c)
 *     EnumCalendarInfoExEx @ 0x18000ACF0 (EnumCalendarInfoExEx.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     IsValidLocaleName @ 0x18000C990 (IsValidLocaleName.c)
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180044308 (MakeConstructedLocaleFromHashNode.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 *     LocaleNameToLCID @ 0x18005D9E0 (LocaleNameToLCID.c)
 *     GetDateFormatEx @ 0x180060E40 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18006B440 (GetTimeFormatEx.c)
 *     GetNLSVersionEx @ 0x18006DB90 (GetNLSVersionEx.c)
 *     GetConstructedLanguageName @ 0x1800AE16C (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800AE690 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800AEB78 (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800B6420 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800B89C8 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800BA6A0 (IsValidNLSVersion.c)
 * Callees:
 *     GetNameHashValue @ 0x18000C938 (GetNameHashValue.c)
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, __int16 a2)
{
  int v4; // esi
  __int64 i; // rbx
  unsigned __int16 *v6; // r11
  int v7; // r9d
  STRSAFE_LPCWSTR v8; // r10
  wchar_t v9; // ax
  wchar_t v10; // cx
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // dx
  int v13; // r8d
  unsigned __int16 v14; // dx
  int v15; // eax
  const wchar_t *v17; // r9
  STRSAFE_LPCWSTR v18; // r10
  wchar_t v19; // cx
  wchar_t v20; // ax
  wchar_t v21; // r8
  unsigned __int16 v22; // dx

  if ( pszSrc )
  {
    if ( !*pszSrc )
      return gpInvLocHashN;
    v4 = 85;
    for ( i = *((_QWORD *)qword_18023F510 + (int)GetNameHashValue(pszSrc)); i; i = *(_QWORD *)(i + 88) )
    {
      v6 = *(unsigned __int16 **)(i + 24);
      v7 = 85;
      v8 = pszSrc;
      while ( 1 )
      {
        v9 = *v8;
        v10 = *v8;
        if ( !*v8 )
          break;
        v11 = *v6;
        if ( !*v6 )
          break;
        v12 = v11 | 0x20;
        if ( (unsigned __int16)(v11 - 65) > 0x19u )
          v12 = *v6;
        v13 = v12;
        v14 = v9 | 0x20;
        if ( (unsigned __int16)(v9 - 65) > 0x19u )
          v14 = *v8;
        v15 = v14 - v13;
        if ( v14 != v13 )
          goto LABEL_40;
        --v7;
        ++v8;
        ++v6;
        if ( v7 <= 0 )
        {
          v10 = *v8;
          break;
        }
      }
      if ( !v10 && !*v6 )
        goto LABEL_16;
      v15 = -1;
      if ( v10 )
        v15 = 1;
LABEL_40:
      if ( !v15 )
        goto LABEL_16;
    }
    v17 = L"!x-sys-default-locale";
    v18 = pszSrc;
    while ( 1 )
    {
      v19 = *v18;
      v20 = *v18;
      if ( !*v18 )
        break;
      v21 = *v17;
      if ( !*v17 )
        break;
      v22 = v19 | 0x20;
      if ( (unsigned __int16)(v19 - 65) > 0x19u )
        v22 = *v18;
      if ( (unsigned __int16)(v21 - 65) <= 0x19u )
        v21 |= 0x20u;
      if ( v22 != v21 )
        goto LABEL_16;
      --v4;
      ++v18;
      ++v17;
      if ( v4 <= 0 )
      {
        v20 = *v18;
        break;
      }
    }
    if ( !v20 && !*v17 )
      i = GetSystemLocaleHashNode();
  }
  else
  {
    i = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_16:
  if ( !i )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = FindNamedLocaleHashNode(pszSrc);
    if ( !i )
      i = MakeNamedLocaleHashNode(pszSrc);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return i;
}
