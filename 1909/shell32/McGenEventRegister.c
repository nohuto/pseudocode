/*
 * XREFs of McGenEventRegister @ 0x180036548
 * Callers:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180036384 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&Microsoft_Windows_Shell_Core_Provider, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
