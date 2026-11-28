/*
 * XREFs of ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x1803F8478
 * Callers:
 *     _lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator() @ 0x1803F7540 (_lambda_c3de2c1fb976cedb89e7ecf019f7ff07_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadKeyboardAction@@AEAG1@Z @ 0x1803F8098 (--$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouch.c)
 */

__int64 __fastcall TouchpadKeyboardAction_CreateInstance(
        unsigned __int16 modifierKeys,
        unsigned __int16 vKey,
        const _GUID *ppv,
        void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v11; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TouchpadKeyboardAction> keyboardAction; // [rsp+40h] [rbp+18h] BYREF

  v11 = vKey;
  v10 = modifierKeys;
  *a4 = 0LL;
  keyboardAction.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&keyboardAction);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
         &keyboardAction.ptr_,
         &v10,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 100;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
      v5);
    goto LABEL_6;
  }
  v5 = keyboardAction.ptr_->QueryInterface(keyboardAction.ptr_, &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 101;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&keyboardAction);
  return v6;
}
