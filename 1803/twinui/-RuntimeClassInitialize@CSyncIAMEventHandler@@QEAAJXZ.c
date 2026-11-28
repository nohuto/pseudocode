/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x180285EE8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180285C2C (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_18055D264 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_18055D264);
    if ( dword_18055D264 == -1 )
    {
      qword_18055C590 = 0LL;
      xmmword_18055C580 = IID_ISyncIAMEventHandler;
      qword_18055C598 = 0LL;
      qword_18055C5B0 = 0LL;
      qword_18055C5B8 = 0LL;
      xmmword_18055C5A0 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&dword_18055D264);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18055C580,
           2LL);
}
