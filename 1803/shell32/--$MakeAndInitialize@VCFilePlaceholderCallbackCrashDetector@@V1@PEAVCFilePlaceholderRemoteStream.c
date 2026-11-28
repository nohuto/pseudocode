/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x180406D8C
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180407890 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemEventSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801E8978 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemEven.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1801FA038 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x1803C60D8 (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1803C63A4 (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C73B0 (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream *>(
        volatile int **a1,
        unsigned __int64 *a2)
{
  unsigned int v2; // edi
  CFilePlaceholderCallbackCrashDetector *v5; // rax
  volatile int *v6; // rax
  unsigned __int64 v7; // rax
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  __int64 *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (CFilePlaceholderCallbackCrashDetector *)operator new(
                                                  (DirectUI *)0x40,
                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (volatile int *)CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector(v5);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach((__int64 *)&v11, v6);
    v7 = *a2;
    v8 = (volatile int *)v11;
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(
      v11 + 6,
      (v7 + 24) & ((unsigned __int128)-(__int128)v7 >> 64));
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemEventSink,Microsoft::WRL::FtmBase>::InternalAddRef(
        (__int64)v8,
        v9);
    *a1 = v8;
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease((volatile int **)&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
