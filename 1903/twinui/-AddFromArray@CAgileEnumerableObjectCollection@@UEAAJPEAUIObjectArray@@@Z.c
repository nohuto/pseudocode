/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x180230820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        IObjectArray *poaSource)
{
  int v4; // ebx
  unsigned int i; // edi
  unsigned int cElements; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spElement; // [rsp+70h] [rbp+18h] BYREF

  v4 = poaSource->GetCount(poaSource, &cElements);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= cElements )
      break;
    spElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElement);
    v4 = poaSource->GetAt(poaSource, i, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spElement);
    if ( v4 >= 0 )
      v4 = this->AddObject(this, spElement.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElement);
  }
  return (unsigned int)v4;
}
