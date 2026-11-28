/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x180126F90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x18012668C (-IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA-AU-$pair@JVResult@Filters@.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int *v3; // rax
  void *v4; // rdx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(v1, &v5);
  v4 = (void *)*v3;
  *(_DWORD *)(v1 + 76) = (_DWORD)v4;
  *(_DWORD *)(v1 + 80) = v3[1];
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 88LL), v4);
}
