/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x180172830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x180171BF4 (-IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA-AU-$pair@JVResult@Filters@.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call(__int64 a1)
{
  unsigned int *IsSatisfiedWorker; // rax
  __int64 v3; // r8
  void *v4; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  IsSatisfiedWorker = (unsigned int *)Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(
                                        *(_QWORD *)(a1 + 8),
                                        (__int64)&v5);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = (void *)*IsSatisfiedWorker;
  *(_DWORD *)(v3 + 92) = (_DWORD)v4;
  *(_DWORD *)(v3 + 96) = IsSatisfiedWorker[1];
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 104LL), v4);
}
