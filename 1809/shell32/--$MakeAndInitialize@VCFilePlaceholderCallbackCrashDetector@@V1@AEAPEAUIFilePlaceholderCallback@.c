/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180431E7C
 * Callers:
 *     _lambda_45139b4bf3b6a5576662502842247364_::operator() @ 0x1804320D0 (_lambda_45139b4bf3b6a5576662502842247364_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemEventSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802320D8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemEven.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180272760 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x180431FA8 (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1804322A8 (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1804333CC (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,IFilePlaceholderCallback * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  CFilePlaceholderCallbackCrashDetector *v5; // rax
  CFilePlaceholderCallbackCrashDetector *v6; // rax
  __int64 v7; // rbx
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (CFilePlaceholderCallbackCrashDetector *)operator new(
                                                  (DirectUI *)0x40,
                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector(v5);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach(&v10, v6);
    v7 = v10;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)(v10 + 48), *a2);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemEventSink,Microsoft::WRL::FtmBase>::InternalAddRef(
        v7,
        v8);
    *a1 = v7;
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
