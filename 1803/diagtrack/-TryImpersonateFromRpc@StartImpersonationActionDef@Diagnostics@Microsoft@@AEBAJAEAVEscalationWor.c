/*
 * XREFs of ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B1D0
 * Callers:
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001B050 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180005FDC (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18001B18C (-SetImpersonationInfo@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$uni.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800801A0 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromRpc(
        Microsoft::Diagnostics::StartImpersonationActionDef *this,
        struct Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  unsigned int v4; // edi
  char *v5; // rsi
  __int64 UserContextForSid; // rbx
  __int64 v7; // rax
  int UserToken; // eax
  int v9; // ebx
  const char *v10; // r9
  int LastError; // eax
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  char v14[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::Diagnostics::StartImpersonationActionDef *v16; // [rsp+70h] [rbp+8h] BYREF
  HANDLE hToken; // [rsp+80h] [rbp+18h] BYREF

  v16 = this;
  v4 = 0;
  hToken = 0LL;
  v5 = (char *)a3 + 96;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(&xmmword_1802D68A8 + 1),
                        (char *)a3 + 96);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v16, 1LL);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
  UserToken = UMgrQueryUserToken(UserContextForSid, v7);
  v9 = UserToken;
  if ( UserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)(unsigned int)UserToken);
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v16);
LABEL_9:
    v4 = v9;
    goto LABEL_10;
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v16);
  if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xED,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558,
                  0xFFFFFFFE);
    goto LABEL_8;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  v10);
LABEL_8:
    v9 = LastError;
    goto LABEL_9;
  }
  v13 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v5, v14);
  Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::SetImpersonationInfo(
    (__int64)a2,
    (__int64)&hToken,
    (const void **)&v13);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hToken);
  return v4;
}
