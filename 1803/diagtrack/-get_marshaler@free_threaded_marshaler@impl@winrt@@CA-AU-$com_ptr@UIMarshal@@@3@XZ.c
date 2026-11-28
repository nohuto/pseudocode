/*
 * XREFs of ?get_marshaler@free_threaded_marshaler@impl@winrt@@CA?AU?$com_ptr@UIMarshal@@@3@XZ @ 0x180082DF4
 * Callers:
 *     ??0free_threaded_marshaler@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@@Z @ 0x18007F130 (--0free_threaded_marshaler@impl@winrt@@QEAA@PEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::free_threaded_marshaler::get_marshaler(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 *v4; // rcx
  char v5; // si
  __int64 v6; // rbx
  _QWORD v8[2]; // [rsp+20h] [rbp-10h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v8[1] = -2LL;
  ppunkMarshal = 0LL;
  CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  v10 = 0LL;
  if ( ppunkMarshal )
  {
    ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64 *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &winrt::impl::guid<IMarshal>::value,
      &v10);
    v2 = v10;
    v11 = v10;
    v3 = 0LL;
    v8[0] = 0LL;
    v4 = &v11;
    v5 = 3;
    v6 = v12;
  }
  else
  {
    v6 = 0LL;
    v12 = 0LL;
    v4 = &v10;
    v5 = 12;
    v2 = 0LL;
    v3 = v8[0];
  }
  *a1 = v2;
  *v4 = 0LL;
  if ( (v5 & 8) != 0 )
  {
    v5 &= ~8u;
    if ( v10 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v10);
  }
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    if ( v6 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v12);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( v11 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v11);
  }
  if ( (v5 & 1) != 0 && v3 )
    winrt::com_ptr<IAgileObject>::unconditional_release_ref(v8);
  if ( ppunkMarshal )
    winrt::com_ptr<IAgileObject>::unconditional_release_ref(&ppunkMarshal);
  return a1;
}
