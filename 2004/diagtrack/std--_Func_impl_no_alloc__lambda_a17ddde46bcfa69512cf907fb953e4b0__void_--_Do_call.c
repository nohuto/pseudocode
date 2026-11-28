/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x180205700
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x180204B78 (-IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA-AU-$pair@JVResult@Filters@.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call(__int64 a1)
{
  SC_HANDLE v2; // rax
  SC_HANDLE__ *v3; // r8
  SC_HANDLE__ v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(*(_QWORD *)(a1 + 8), &v5);
  v3 = *(SC_HANDLE__ **)(a1 + 8);
  v3[23] = *(_DWORD *)v2;
  v3[24] = v2[1];
  return wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(*(_QWORD *)(a1 + 8) + 104LL));
}
