/*
 * XREFs of McGenEventRegister @ 0x1800945A4
 * Callers:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180094440 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EtwEventRegister(&Microsoft_Windows_Shell_Core_Provider, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
