/*
 * XREFs of ?Path@?$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257E08
 * Callers:
 *     _lambda_7e7896b09eddad6d7f04ddb265945c68_::operator() @ 0x1802565A0 (_lambda_7e7896b09eddad6d7f04ddb265945c68_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFolder>::Path(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // r9
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  *a2 = 0LL;
  *a2 = 0LL;
  v3 = *a1;
  v4 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    (**v3)(v3, &winrt::impl::guid_storage<winrt::Windows::Storage::IStorageItem>::value, &v7);
    v4 = v7;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 96LL))(v4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  if ( v7 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v7);
  return a2;
}
