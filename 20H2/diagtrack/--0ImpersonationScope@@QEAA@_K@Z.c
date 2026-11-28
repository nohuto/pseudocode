/*
 * XREFs of ??0ImpersonationScope@@QEAA@_K@Z @ 0x180054170
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180053E48 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x180185EEC (_lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator().c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x180185FA8 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801199AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=1
ImpersonationScope *__fastcall ImpersonationScope::ImpersonationScope(ImpersonationScope *this, __int64 a2)
{
  int UserToken; // eax
  const char *v5; // r9
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  UserToken = UMgrQueryUserToken(a2, this);
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      (const char *)(unsigned int)UserToken,
      v7);
    JUMPOUT(0x180054229LL);
  }
  if ( ((*(_QWORD *)this + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      (const char *)0x80070558LL,
      v7);
    __debugbreak();
  }
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)this) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v5);
    __debugbreak();
  }
  return this;
}
