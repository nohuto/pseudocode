/*
 * XREFs of ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z @ 0x1800C316C
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C2528 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x1800C2E8C (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreatePenSignalSourceAdapter(IPenSignalManager *signalManager, PenSignalSourceAdapter **result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  PenSignalSourceAdapter *ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IPenSignalManager *v8; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<PenSignalSourceAdapter> pssa; // [rsp+48h] [rbp+10h] BYREF

  v8 = signalManager;
  *result = 0LL;
  pssa.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pssa);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
         &pssa.ptr_,
         &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ptr = pssa.ptr_;
    pssa.ptr_ = 0LL;
    *result = ptr;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x89u,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pssa);
  return v4;
}
