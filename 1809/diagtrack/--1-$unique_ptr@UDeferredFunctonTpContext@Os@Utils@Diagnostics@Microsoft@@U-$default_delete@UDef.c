/*
 * XREFs of ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180097F54
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$7 @ 0x180097C1E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x1800991C8 (_Microsoft--Diagnostics--Utils--Os--DelayedLambdaExecution_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(
        PTP_TIMER **a1,
        __int64 a2)
{
  PTP_TIMER *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    std::_Func_class<void,>::_Tidy((__int64)(v2 + 1), a2);
    if ( *v2 )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v2);
    operator delete(v2, (const struct std::nothrow_t *)0x48);
  }
}
