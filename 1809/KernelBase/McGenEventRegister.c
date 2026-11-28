/*
 * XREFs of McGenEventRegister @ 0x180085DF4
 * Callers:
 *     PerfpRegisterEventProvider @ 0x18007EE20 (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&PCW_EVENT_PROVIDER, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
