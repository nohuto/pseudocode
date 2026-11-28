/*
 * XREFs of RootHub_WasDeviceProgrammingLostOnResume @ 0x1C0008200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall RootHub_WasDeviceProgrammingLostOnResume(__int64 a1)
{
  return _InterlockedExchange(
           (volatile __int32 *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                              WdfDriverGlobals,
                                              a1,
                                              off_1C0024200)
                                          + 176)
                              + 952LL),
           0) != 0;
}
