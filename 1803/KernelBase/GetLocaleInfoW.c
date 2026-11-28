/*
 * XREFs of GetLocaleInfoW @ 0x1800117A0
 * Callers:
 *     GetLocaleInfoA @ 0x180017ED0 (GetLocaleInfoA.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v11; // [rsp+30h] [rbp-E8h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale == 2048 )
  {
    SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode(Locale, LCType, lpLCData, cchData);
    goto LABEL_6;
  }
  if ( Locale <= 0x800 )
  {
    if ( !Locale || Locale == 1024 )
      goto LABEL_16;
    if ( Locale != 127 )
      goto LABEL_3;
    SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
LABEL_6:
    if ( SystemLocaleHashNode )
      goto LABEL_7;
LABEL_19:
    SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_32;
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache() + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_32;
    }
    goto LABEL_7;
  }
  switch ( Locale )
  {
    case 0xC00u:
LABEL_16:
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache() + 16);
      goto LABEL_6;
    case 0x1000u:
      SystemLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_7;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_3;
  }
  LocaleName.Buffer = (PWCH)&v11;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_3:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_19;
    goto LABEL_6;
  }
LABEL_7:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_32:
  SetLastError_0(0x57u);
  return 0;
}
