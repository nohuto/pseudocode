/*
 * XREFs of McGenEventRegister @ 0x180077490
 * Callers:
 *     PerfpRegisterEventProvider @ 0x18007710C (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EtwEventRegister(&PCW_EVENT_PROVIDER, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
