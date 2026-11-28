/*
 * XREFs of ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x180478D48
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x180477CC0 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x180477D94 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::_InitializeEventHandle(CFilePlaceholderRemoteStream *this)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  EventW = CreateEventW(0LL, 1, 1, 0LL);
  v3 = 0;
  *((_QWORD *)this + 15) = EventW;
  if ( !EventW )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
