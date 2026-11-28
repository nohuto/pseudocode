/*
 * XREFs of _lambda_9d89c70fc802e9b8bd6c8c498242b5c8_::operator() @ 0x18004A0A8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9d89c70fc802e9b8bd6c8c498242b5c8__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18004C900 (std--_Func_impl_no_alloc__lambda_9d89c70fc802e9b8bd6c8c498242b5c8__long_Microsoft--_ea_18004C900.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9d89c70fc802e9b8bd6c8c498242b5c8_::operator()(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2)
    || (LOBYTE(v6) = *(_BYTE *)a1,
        (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 112) + 88LL))(*(_QWORD *)(a2 + 112), v6)) )
  {
    v7 = 0;
  }
  else
  {
    **(_BYTE **)(a1 + 8) = 0;
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      (const char *)0x80004005LL);
  }
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
