/*
 * XREFs of _winrt::impl::make_marshaler_::_2_::marshaler::marshaler @ 0x180097D68
 * Callers:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@PEAPEAX@Z @ 0x18009CC94 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@@12@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _winrt::impl::make_marshaler_::_2_::marshaler::get_marshaler @ 0x18009CB80 (_winrt--impl--make_marshaler_--_2_--marshaler--get_marshaler.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::make_marshaler_::_2_::marshaler::marshaler(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *marshaler; // rax
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_18026AE30;
  v4 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  marshaler = (__int64 *)winrt::impl::make_marshaler_::_2_::marshaler::get_marshaler(&v8);
  v6 = *marshaler;
  *marshaler = 0LL;
  *(_QWORD *)(a1 + 16) = v6;
  if ( v8 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *v4 != a2 )
  {
    if ( *v4 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v4);
    *v4 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
