/*
 * XREFs of ?SetActivationPropertySet@@YAJPEAUIUnknown@@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180224D48
 * Callers:
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1802248F8 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetActivationPropertySet(
        IUnknown *activationManager,
        Windows::Storage::Streams::IBuffer *serializedProperties)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> infoSetter; // [rsp+50h] [rbp+8h] BYREF

  infoSetter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&infoSetter);
  v4 = activationManager->QueryInterface(
         activationManager,
         &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
         (void **)&infoSetter);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 35;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v4);
    goto LABEL_6;
  }
  v4 = infoSetter.ptr_->SetActivationInfo(infoSetter.ptr_, 0, 0, 0, serializedProperties);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 36;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&infoSetter);
  return v5;
}
