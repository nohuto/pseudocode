/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_b9c05e71b9388a44223d0384fc7f3fe7__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FDE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT std::_Func_impl_std::_Callable_obj__lambda_b9c05e71b9388a44223d0384fc7f3fe7__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call()
{
  HRESULT result; // eax
  LPVOID v1; // rcx
  unsigned __int16 v2; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v3; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  result = CoCreateInstance(
             &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
             0LL,
             1u,
             &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
             &v3);
  v2 = -1;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, unsigned __int16 *))(*(_QWORD *)v3 + 56LL))(
               v3,
               &unk_1802D0440,
               0LL,
               &v2);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, v2);
      if ( result >= 0 )
        result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, v2);
    }
  }
  v1 = v3;
  if ( v3 )
  {
    v3 = 0LL;
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
