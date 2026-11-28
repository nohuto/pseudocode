/*
 * XREFs of GetNamedLocaleHashNode @ 0x18003AA30
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176B4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     IsValidLocaleName @ 0x180018020 (IsValidLocaleName.c)
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18003AC80 (GetStringTypeExW.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DE90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     EnumCalendarInfoExEx @ 0x180044040 (EnumCalendarInfoExEx.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     SetThreadLocale @ 0x180064560 (SetThreadLocale.c)
 *     LocaleNameToLCID @ 0x18006AD80 (LocaleNameToLCID.c)
 *     EnumDateFormatsExEx @ 0x18006D320 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x18006D4C0 (EnumTimeFormatsEx.c)
 *     GetDateFormatEx @ 0x18006E770 (GetDateFormatEx.c)
 *     GetNumberFormatEx @ 0x180073C00 (GetNumberFormatEx.c)
 *     GetNLSVersionEx @ 0x180078410 (GetNLSVersionEx.c)
 *     GetTimeFormatEx @ 0x1800788A0 (GetTimeFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007A6D8 (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedLanguageName @ 0x1800C28C4 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800C2FA0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800C3470 (NlsClearUserOverrides.c)
 *     FindCurrencyLocaleHashNode @ 0x1800CA84C (FindCurrencyLocaleHashNode.c)
 *     GetCurrencyFormatEx @ 0x1800CBA50 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x1800CC350 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x1800CE6C4 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800D0730 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18003A178 (FindNamedLocaleHashNode.c)
 *     GetNameHashValue @ 0x18003B660 (GetNameHashValue.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, __int16 a2)
{
  int NameHashValue; // eax
  int v5; // r11d
  __int64 SystemLocaleHashNode; // rbx
  unsigned __int16 *v7; // r8
  int v8; // r9d
  STRSAFE_LPCWSTR v9; // rdx
  wchar_t v10; // ax
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // cx
  int v13; // ecx
  const wchar_t *v15; // r8
  STRSAFE_LPCWSTR v16; // r9
  wchar_t v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  int v20; // ecx
  bool v21; // zf

  if ( !pszSrc )
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    goto LABEL_41;
  }
  if ( *pszSrc )
  {
    NameHashValue = GetNameHashValue(pszSrc);
    v5 = 85;
    SystemLocaleHashNode = *((_QWORD *)qword_18026D210 + NameHashValue);
    if ( SystemLocaleHashNode )
    {
      do
      {
        v7 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
        v8 = 85;
        v9 = pszSrc;
        do
        {
          v10 = *v9;
          if ( !*v9 )
            goto LABEL_20;
          if ( !*v7 )
            goto LABEL_18;
          v11 = *v9 | 0x20;
          if ( (unsigned __int16)(v10 - 65) > 0x19u )
            v11 = *v9;
          v12 = *v7 | 0x20;
          if ( (unsigned __int16)(*v7 - 65) > 0x19u )
            v12 = *v7;
          if ( v11 == 95 )
            v11 = 45;
          if ( v12 == 95 )
            v12 = 45;
          v13 = v11 - v12;
          if ( v13 )
            goto LABEL_22;
          --v8;
          ++v9;
          ++v7;
        }
        while ( v8 > 0 );
        v10 = *v9;
LABEL_18:
        if ( v10 )
        {
LABEL_19:
          v13 = v10 != 0 ? 1 : -1;
          goto LABEL_22;
        }
LABEL_20:
        if ( *v7 )
          goto LABEL_19;
        v13 = 0;
LABEL_22:
        if ( !v13 )
          break;
        SystemLocaleHashNode = *(_QWORD *)(SystemLocaleHashNode + 88);
      }
      while ( SystemLocaleHashNode );
      if ( SystemLocaleHashNode )
        return SystemLocaleHashNode;
    }
    v15 = L"!x-sys-default-locale";
    v16 = pszSrc;
    while ( 1 )
    {
      v17 = *v16;
      if ( !*v16 )
        break;
      v18 = *v15;
      if ( !*v15 )
        goto LABEL_52;
      v19 = *v16 | 0x20;
      if ( (unsigned __int16)(v17 - 65) > 0x19u )
        v19 = *v16;
      if ( (unsigned __int16)(v18 - 65) <= 0x19u )
        v18 |= 0x20u;
      if ( v19 == 95 )
        v19 = 45;
      if ( v18 == 95 )
        v18 = 45;
      v20 = v19 - v18;
      if ( v20 )
        goto LABEL_38;
      --v5;
      ++v16;
      ++v15;
      if ( v5 <= 0 )
      {
        v17 = *v16;
LABEL_52:
        if ( v17 )
        {
          v20 = 1;
LABEL_38:
          v21 = v20 == 0;
          goto LABEL_39;
        }
        break;
      }
    }
    v21 = *v15 == 0;
LABEL_39:
    if ( v21 )
      SystemLocaleHashNode = GetSystemLocaleHashNode();
LABEL_41:
    if ( !SystemLocaleHashNode )
    {
      if ( !a2 )
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      SystemLocaleHashNode = FindNamedLocaleHashNode((__int64)pszSrc);
      if ( !SystemLocaleHashNode )
        SystemLocaleHashNode = (__int64)MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !a2 )
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return SystemLocaleHashNode;
  }
  return gpInvLocHashN;
}
