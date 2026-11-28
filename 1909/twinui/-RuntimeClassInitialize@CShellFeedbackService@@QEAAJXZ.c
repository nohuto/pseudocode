/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x180083D60
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180083CB4 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( dword_1805D57F8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D57F8);
    if ( dword_1805D57F8 == -1 )
    {
      qword_1805D0088 = 0LL;
      xmmword_1805D0078 = IID_IFeedbackHubAppInfo;
      qword_1805D0090 = 0LL;
      Init_thread_footer(&dword_1805D57F8);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 24),
           (__int64)&xmmword_1805D0078,
           1uLL);
}
