/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x18022F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  int v4; // ebx
  unsigned int i; // edi
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v7);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= v7 )
      break;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
           a2,
           i,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 40LL))(this, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)v4;
}
