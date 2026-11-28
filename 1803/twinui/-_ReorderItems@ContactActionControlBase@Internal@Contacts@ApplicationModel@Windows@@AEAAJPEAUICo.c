/*
 * XREFs of ?_ReorderItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactPreferenceManager@2345@@Z @ 0x180172564
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801708B8 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_ReorderItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 12) + 56LL))(
         *((_QWORD *)this + 12),
         &v10);
  if ( v4 >= 0 && v10 > 1 )
  {
    v8[0] = 0LL;
    v5 = *((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, v8);
    if ( v4 >= 0
      && (*(int (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(
           a2,
           *((_QWORD *)this + 9),
           v8[0],
           &v9) >= 0
      && v9 )
    {
      v11 = 0LL;
      v6 = *((_QWORD *)this + 12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v9, &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 96LL))(*((_QWORD *)this + 12), v9);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 12) + 88LL))(
                 *((_QWORD *)this + 12),
                 0LL,
                 v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  return (unsigned int)v4;
}
