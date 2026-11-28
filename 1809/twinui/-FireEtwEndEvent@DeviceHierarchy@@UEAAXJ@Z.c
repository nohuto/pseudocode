/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z @ 0x180441B30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayHierarchyUI_Stop, a3);
}
