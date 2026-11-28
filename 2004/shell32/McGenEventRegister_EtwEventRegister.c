/*
 * XREFs of McGenEventRegister_EtwEventRegister @ 0x180097844
 * Callers:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18009768C (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventRegister_EtwEventRegister(__int64 a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !*a4 )
    return EtwEventRegister(&Microsoft_Windows_Shell_Core_Provider, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
