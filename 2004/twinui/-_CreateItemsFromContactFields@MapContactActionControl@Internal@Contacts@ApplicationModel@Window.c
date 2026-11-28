/*
 * XREFs of ?_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801C6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_fa8de999a7f1490888a56d3b0db11bc4___ @ 0x1801C1D54 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_fa8de999a7f1490888.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r14
  int v9; // ebx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a2 + 96LL))(a2, &a5);
  if ( v9 >= 0 )
  {
    v11[0] = a1;
    v11[1] = a3;
    v9 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_fa8de999a7f1490888a56d3b0db11bc4___(
           (__int64)a5,
           (__int64)v11);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96), v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v9;
}
