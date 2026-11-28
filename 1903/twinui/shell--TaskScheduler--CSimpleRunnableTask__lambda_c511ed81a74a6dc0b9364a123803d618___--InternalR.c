/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x18037D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x18037C1A0 (CSafeElementProxy--InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18037DC4C (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1)
{
  HDCONTEXT__ *v2; // r8
  __int64 v3; // rcx
  ISafeElementProxyInvokeHelper_vtbl *func; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 234) )
  {
    func = *(ISafeElementProxyInvokeHelper_vtbl **)(a1 + 72);
    CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___(
      (ISafeElementProxyInvokeHelper_vtbl *)v3,
      &func,
      v2);
    v3 = *(_QWORD *)(a1 + 72);
  }
  CSafeElementProxy::Release((CSafeElementProxy *)v3);
  return 0LL;
}
