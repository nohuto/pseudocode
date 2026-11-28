/*
 * XREFs of Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue @ 0x1C0013020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225760LL);
}
