/*
 * XREFs of ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x180487360
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804956F8 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049594C (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleTimeout @ 0x180495C88 (DDEHandleTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall DDETimer(HWND a1)
{
  KillTimer(a1, 1uLL);
}
