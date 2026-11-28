/*
 * XREFs of ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x180194DE4
 * Callers:
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180194818 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ??4?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180194AA0 (--4-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800C7C48 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(
        __int64 a1,
        PTP_TIMER *a2)
{
  if ( a2 )
  {
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(a2 + 1), (__int64)a2);
    if ( *a2 )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*a2);
    operator delete(a2, (const struct std::nothrow_t *)0x48);
  }
}
