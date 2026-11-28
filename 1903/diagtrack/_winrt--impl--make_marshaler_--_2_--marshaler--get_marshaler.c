/*
 * XREFs of _winrt::impl::make_marshaler_::_2_::marshaler::get_marshaler @ 0x1800885D0
 * Callers:
 *     _winrt::impl::make_marshaler_::_2_::marshaler::marshaler @ 0x1800837D0 (_winrt--impl--make_marshaler_--_2_--marshaler--marshaler.c)
 * Callees:
 *     CoCreateFreeThreadedMarshaler_0 @ 0x180012681 (CoCreateFreeThreadedMarshaler_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::make_marshaler_::_2_::marshaler::get_marshaler(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  char v4; // di
  __int64 v5; // rbx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+68h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF

  v7[1] = -2LL;
  LODWORD(v8) = 0;
  ppunkMarshal = 0LL;
  CoCreateFreeThreadedMarshaler_0(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    v8 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, void *, __int64 *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &winrt::impl::guid_storage<winrt::impl::IMarshal>::value,
      &v8);
    v2 = v8;
    v8 = 0LL;
    v3 = v7;
    v4 = 3;
    v5 = v11;
  }
  else
  {
    v5 = 0LL;
    v11 = 0LL;
    v3 = &v10;
    v4 = 12;
    v2 = 0LL;
  }
  *v3 = 0LL;
  *a1 = v2;
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
  }
  if ( (v4 & 4) != 0 )
  {
    v4 &= ~4u;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
  }
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( v7[0] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v7);
  }
  if ( (v4 & 1) != 0 && v8 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
  if ( ppunkMarshal )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&ppunkMarshal);
  return a1;
}
