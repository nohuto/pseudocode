/*
 * XREFs of ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x180485470
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049482C (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180494A80 (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleTimeout @ 0x180494DBC (DDEHandleTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall DDETimer(HWND a1)
{
  KillTimer(a1, 1uLL);
}
