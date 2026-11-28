/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x180081EE8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180081E54 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_1805D5A18 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D5A18);
    if ( dword_1805D5A18 == -1 )
    {
      qword_1805D00B0 = 0LL;
      xmmword_1805D00A0 = IID_ISyncIAMEventHandler;
      qword_1805D00B8 = 0LL;
      qword_1805D00D0 = 0LL;
      qword_1805D00D8 = 0LL;
      xmmword_1805D00C0 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&dword_1805D5A18);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (__int64)&xmmword_1805D00A0,
           2uLL);
}
