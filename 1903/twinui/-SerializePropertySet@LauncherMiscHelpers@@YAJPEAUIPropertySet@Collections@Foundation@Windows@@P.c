/*
 * XREFs of ?SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAUIBuffer@Streams@Storage@5@@Z @ 0x180149F70
 * Callers:
 *     ?GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJPEAUHSTRING__@@PEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180149640 (-GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LauncherMiscHelpers::SerializePropertySet(
        Windows::Foundation::Collections::IPropertySet *propertySet,
        Windows::Storage::Streams::IBuffer **buffer)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *ptr; // rbx
  HRESULT v7; // eax
  Windows::Storage::Streams::IBuffer *v8; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> spBuffer; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+50h] [rbp+18h] BYREF

  *buffer = 0LL;
  serializer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
  v4 = RoCreatePropertySetSerializer(&serializer);
  v5 = v4;
  if ( v4 >= 0 )
  {
    spBuffer.ptr_ = 0LL;
    ptr = serializer.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBuffer);
    v7 = ptr->Serialize(ptr, propertySet, &spBuffer.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v8 = spBuffer.ptr_;
      spBuffer.ptr_ = 0LL;
      *buffer = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Eu,
        "internal\\onecore\\priv_sdk\\inc\\appplat\\launchermischelpers.h",
        v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBuffer);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Bu,
      "internal\\onecore\\priv_sdk\\inc\\appplat\\launchermischelpers.h",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
  return v5;
}
