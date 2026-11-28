/*
 * XREFs of GetNamedLocaleHashNode @ 0x18001CB40
 * Callers:
 *     EnumCalendarInfoExEx @ 0x180019DB0 (EnumCalendarInfoExEx.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001A4E4 (MakeLocHashNodeFromSystemLocale.c)
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 *     IsValidLocaleName @ 0x18001AD90 (IsValidLocaleName.c)
 *     LCIDToLocaleName @ 0x18001AE60 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18001B1D0 (Internal_EnumSystemLocales.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 *     GetNumberFormatEx @ 0x18006E720 (GetNumberFormatEx.c)
 *     LocaleNameToLCID @ 0x18006FBA0 (LocaleNameToLCID.c)
 *     EnumDateFormatsExEx @ 0x180070260 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x180070400 (EnumTimeFormatsEx.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 *     GetDateFormatEx @ 0x1800750E0 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18007CDB0 (GetTimeFormatEx.c)
 *     GetNLSVersionEx @ 0x18007F910 (GetNLSVersionEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180080D2C (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedLanguageName @ 0x1800ECD84 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800ED3F0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800ED8F4 (NlsClearUserOverrides.c)
 *     FindCurrencyLocaleHashNode @ 0x1800F4A4C (FindCurrencyLocaleHashNode.c)
 *     GetCurrencyFormatEx @ 0x1800F5C10 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x1800F6500 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x1800F8410 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800FA140 (IsValidNLSVersion.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x18001C6C4 (FindNamedLocaleHashNode.c)
 *     GetNameHashValue @ 0x18001E230 (GetNameHashValue.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180024380 (GetSystemLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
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
    SystemLocaleHashNode = *((_QWORD *)qword_1802B9270 + NameHashValue);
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
        SystemLocaleHashNode = MakeNamedLocaleHashNode(pszSrc);
      if ( !a2 )
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return SystemLocaleHashNode;
  }
  return gpInvLocHashN;
}
