/*
 * XREFs of _lambda_81390fa443206ce1701ff1331d2683cf_::operator() @ 0x180049EA8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_81390fa443206ce1701ff1331d2683cf__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18004C8F0 (std--_Func_impl_no_alloc__lambda_81390fa443206ce1701ff1331d2683cf__long_Microsoft--_ea_18004C8F0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_81390fa443206ce1701ff1331d2683cf_::operator()(unsigned __int16 *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v10; // [rsp+48h] [rbp+10h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2)
    && (LOBYTE(v10) = 1,
        HIBYTE(v10) = *((_BYTE *)a1 + 2),
        (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a2 + 112) + 80LL))(
          *(_QWORD *)(a2 + 112),
          *a1,
          v10)) )
  {
    **((_BYTE **)a1 + 1) = 1;
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x345,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    v6 = 0;
  }
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return v6;
}
