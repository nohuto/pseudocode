/*
 * XREFs of _lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_::operator() @ 0x180063AC0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180064C90 (std--_Func_impl_std--_Callable_obj__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__0__std_ea_180064C90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_::operator()(__int64 a1)
{
  HRESULT result; // eax
  LPVOID v2; // rcx
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = a1;
  v4 = 0LL;
  result = CoCreateInstance(
             &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
             0LL,
             1u,
             &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
             &v4);
  LOWORD(v3) = -1;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, __int64 *))(*(_QWORD *)v4 + 56LL))(
               v4,
               &unk_180297788,
               0LL,
               &v3);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 96LL))(v4, (unsigned __int16)v3);
      if ( result >= 0 )
        result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, (unsigned __int16)v3);
    }
  }
  v2 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
