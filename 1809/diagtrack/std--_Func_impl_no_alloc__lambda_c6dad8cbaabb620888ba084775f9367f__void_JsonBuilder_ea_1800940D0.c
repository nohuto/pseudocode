/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c6dad8cbaabb620888ba084775f9367f__void_JsonBuilder_&___ptr64_::_Do_call @ 0x1800940D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c6dad8cbaabb620888ba084775f9367f__void_JsonBuilder_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v5 = 0;
  v4 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), a2, &v4);
  wil::details::SetEvent(**(wil::details ***)(a1 + 16), v3);
}
