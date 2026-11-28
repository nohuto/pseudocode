/*
 * XREFs of GetLocaleInfoW @ 0x18003BFA0
 * Callers:
 *     GetLocaleInfoA @ 0x1800683C0 (GetLocaleInfoA.c)
 *     NlsGetCodePageFromLocale @ 0x1800684D8 (NlsGetCodePageFromLocale.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E58 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v14; // [rsp+30h] [rbp-E8h] BYREF

  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale <= 0x800 )
  {
    switch ( Locale )
    {
      case 0x800u:
        SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
        break;
      case 0u:
      case 0x400u:
        goto LABEL_16;
      case 0x7Fu:
        SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
        break;
      default:
        goto LABEL_3;
    }
LABEL_6:
    if ( SystemLocaleHashNode )
      goto LABEL_7;
LABEL_17:
    SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_19;
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(v11, v10, v12) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_19;
    }
    goto LABEL_7;
  }
  switch ( Locale )
  {
    case 0xC00u:
LABEL_16:
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(Locale, LCType, lpLCData) + 16);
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
  LocaleName.Buffer = (PWCH)&v14;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_3:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_17;
    goto LABEL_6;
  }
LABEL_7:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_19:
  SetLastError_0(0x57u);
  return 0;
}
