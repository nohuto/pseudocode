/*
 * XREFs of ?RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ @ 0x180063B04
 * Callers:
 *     ??$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180063294 (--$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 */

__int64 __fastcall BroadcastDVRComponent::RuntimeClassInitialize(BroadcastDVRComponent *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( dword_18059EBEC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18059EBEC);
    if ( dword_18059EBEC == -1 )
    {
      xmmword_180599330 = GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217;
      xmmword_180599340 = 0LL;
      xmmword_180599350 = (__int128)GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa;
      xmmword_180599360 = 0LL;
      Init_thread_footer(&dword_18059EBEC);
    }
  }
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (BroadcastDVRComponent *)((char *)this + 56),
         (__int64)&xmmword_180599330,
         2uLL);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
