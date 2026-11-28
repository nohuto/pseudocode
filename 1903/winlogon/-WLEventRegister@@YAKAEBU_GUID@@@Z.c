/*
 * XREFs of ?WLEventRegister@@YAKAEBU_GUID@@@Z @ 0x140079690
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WLEventRegister(const struct _GUID *a1)
{
  return EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
}
