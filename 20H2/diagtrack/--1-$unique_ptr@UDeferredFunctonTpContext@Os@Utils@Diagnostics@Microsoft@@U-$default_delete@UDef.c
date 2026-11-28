/*
 * XREFs of ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180185C20
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18011866C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180185CE8 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x180186098 (_lambda_e8362dae4575a8eb6b368273b5c13ce1_--operator().c)
 *     _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x1802B468B (_Microsoft--Diagnostics--Utils--Os--DelayedLambdaExecution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$9 @ 0x1802BACEE (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x1802BAD07 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 * Callees:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1801861F4 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()();
  return result;
}
