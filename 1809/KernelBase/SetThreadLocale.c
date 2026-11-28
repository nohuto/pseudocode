/*
 * XREFs of SetThreadLocale @ 0x18005D2B0
 * Callers:
 *     SetTEBLangID @ 0x18001C1DC (SetTEBLangID.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  LCID v3; // ebx
  LCID *SystemLocaleHashNode; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-C8h] BYREF

  v3 = Locale;
  if ( Locale )
  {
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_11;
    }
    if ( Locale == 127 )
    {
      SystemLocaleHashNode = (LCID *)gpInvLocHashN;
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
      LocaleName.Buffer = (PWCH)&v10;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        SystemLocaleHashNode = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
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
      if ( v3 != *SystemLocaleHashNode )
        goto LABEL_21;
      goto LABEL_11;
    }
  }
  SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(*(__int64 *)&Locale, v1, v2)[2];
LABEL_11:
  if ( SystemLocaleHashNode )
  {
LABEL_12:
    v3 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v3;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v3, 0) )
    goto LABEL_13;
  if ( (unsigned int)IsTransientLcid(v3) )
  {
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache(v7, v6, v8)[2];
    goto LABEL_12;
  }
  SetLastError_0(0x57u);
  return 0;
}
