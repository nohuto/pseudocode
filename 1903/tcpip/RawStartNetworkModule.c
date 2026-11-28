/*
 * XREFs of RawStartNetworkModule @ 0x1C00CFF90
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00D0058 (InetStartNlClientTransport.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 */

__int64 RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  int started; // ebx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == -1073741735 )
    byte_1C01FD248 &= ~4u;
  started = InetStartNlClientTransport(RawInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_da412d8c29e23ee8167a595201bf5715_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    RawStartedModules |= 8uLL;
  }
  return (unsigned int)started;
}
