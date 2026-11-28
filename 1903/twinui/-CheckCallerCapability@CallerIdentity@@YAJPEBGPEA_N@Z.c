/*
 * XREFs of ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180430810
 * Callers:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DDE0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 * Callees:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18000FFE4 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18007FC60 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::CheckCallerCapability(wchar_t *capabilityName, bool *capabilityPresent)
{
  int v4; // eax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcessHandle; // [rsp+38h] [rbp+10h] BYREF

  *capabilityPresent = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&callingProcessHandle);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcessHandle,
    0LL);
  v4 = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ASSERT_IF_RUNTIMEBROKER, &callingProcessHandle.m_ptr);
  v5 = 0;
  if ( v4 < 0 )
    v5 = v4;
  if ( v5 >= 0 )
    v5 = CallerIdentity::CheckCapabilityFromProcessHandle(callingProcessHandle.m_ptr, capabilityName, capabilityPresent);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x23u,
      "onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      v5);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&callingProcessHandle);
  return (unsigned int)v5;
}
