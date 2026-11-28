/*
 * XREFs of McGenEventRegister @ 0x180085D94
 * Callers:
 *     PerfpRegisterEventProvider @ 0x180085D28 (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&PCW_EVENT_PROVIDER, McGenControlCallbackV2, a3, a4);
  return result;
}
