/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800510B8
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x180050B5C (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180036678 (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x180050C0C (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800512FC (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **result,
        IRudeWindowWin32Functions **<args_0>)
{
  CGlobalRudeWindowManager *v4; // rax
  CGlobalRudeWindowManager *v5; // rax
  CGlobalRudeWindowManager *v6; // rbx
  int v7; // edi
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager> object; // [rsp+60h] [rbp+18h] BYREF
  CGlobalRudeWindowManager *v10; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v4 = (CGlobalRudeWindowManager *)operator new(0x338uLL, &std::nothrow);
  object.ptr_ = v4;
  if ( v4 )
  {
    v10 = v4;
    CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
    v6 = v5;
    object.ptr_ = v5;
    v7 = CGlobalRudeWindowManager::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
    {
      if ( v6 )
        _InterlockedIncrement(&v6->refcount_);
      *result = v6;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
