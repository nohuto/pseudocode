/*
 * XREFs of SetThreadLocale @ 0x1800559B0
 * Callers:
 *     SetTEBLangID @ 0x180008AEC (SetTEBLangID.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  LCID v2; // ebx
  LCID *SystemLocaleHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v8; // [rsp+30h] [rbp-C8h] BYREF

  v2 = Locale;
  if ( Locale )
  {
    if ( Locale == 127 )
    {
      SystemLocaleHashNode = (LCID *)gpInvLocHashN;
      goto LABEL_11;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_11;
    }
    if ( Locale != 1024 && Locale != 3072 )
    {
      if ( Locale == 4096 )
      {
        SystemLocaleHashNode = (LCID *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_12;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_8;
      }
      LocaleName.Buffer = (PWCH)&v8;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        SystemLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( SystemLocaleHashNode )
          goto LABEL_12;
      }
LABEL_8:
      SystemLocaleHashNode = (LCID *)gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0);
        SystemLocaleHashNode = (LCID *)gpSysLocHashN;
      }
      if ( v2 != *SystemLocaleHashNode )
        goto LABEL_21;
      goto LABEL_11;
    }
  }
  SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(*(__int64 *)&Locale, v1)[2];
LABEL_11:
  if ( SystemLocaleHashNode )
  {
LABEL_12:
    v2 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v2;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v2, 0) )
    goto LABEL_13;
  if ( (unsigned int)IsTransientLcid(v2) )
  {
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(v6, v5)[2];
    goto LABEL_12;
  }
  SetLastError_0(0x57u);
  return 0;
}
