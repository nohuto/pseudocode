/*
 * XREFs of GetLocaleInfoW @ 0x1800369D0
 * Callers:
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x1800659F0 (GetLocaleInfoA.c)
 *     NlsGetCodePageFromLocale @ 0x180065B08 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  unsigned int *SystemLocaleHashNode; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v14; // [rsp+30h] [rbp-E8h] BYREF

  switch ( Locale )
  {
    case 0u:
    case 0x400u:
      goto LABEL_17;
    case 0x800u:
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(Locale, LCType, lpLCData);
      goto LABEL_11;
    case 0x7Fu:
      SystemLocaleHashNode = (unsigned int *)gpInvLocHashN;
LABEL_11:
      if ( SystemLocaleHashNode )
        goto LABEL_12;
LABEL_18:
      SystemLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
      if ( !SystemLocaleHashNode )
      {
        if ( !(unsigned int)IsTransientLcid(Locale) )
          goto LABEL_20;
        SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(v11, v10, v12) + 16);
        if ( !SystemLocaleHashNode )
          goto LABEL_20;
      }
      goto LABEL_12;
    case 0xC00u:
LABEL_17:
      SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(Locale, LCType, lpLCData) + 16);
      goto LABEL_11;
    case 0x1000u:
      SystemLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v14;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_8:
    SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (unsigned int *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_11;
  }
LABEL_12:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_20:
  SetLastError_0(0x57u);
  return 0;
}
