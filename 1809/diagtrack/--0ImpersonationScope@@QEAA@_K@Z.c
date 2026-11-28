/*
 * XREFs of ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800976D4
 * Callers:
 *     _lambda_26ab73baa376dd54ac98a4c94be4b7f3_::operator() @ 0x180098534 (_lambda_26ab73baa376dd54ac98a4c94be4b7f3_--operator().c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=1
ImpersonationScope *__fastcall ImpersonationScope::ImpersonationScope(ImpersonationScope *this, __int64 a2)
{
  int UserToken; // eax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this,
    0LL);
  UserToken = UMgrQueryUserToken(a2, this);
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      11LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      (const char *)(unsigned int)UserToken);
    __debugbreak();
  }
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      13LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      (const char *)0x80070558LL);
    __debugbreak();
  }
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)this) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v5);
  return this;
}
