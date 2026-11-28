/*
 * XREFs of ?_EventAPCProc@CMountPoint@@CAX_K@Z @ 0x1800FA480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::_EventAPCProc(LPVOID lpAddress)
{
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CMountPoint::_EventProc, lpAddress, 0x28u, 0LL) )
    VirtualFree(lpAddress, 0LL, 0x8000u);
}
