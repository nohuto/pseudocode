/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180255414
 * Callers:
 *     DllMain @ 0x18011FEBC (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_1806D7CC8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_1806D7CD0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_1806D7CD8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_1806D7CE0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_1806D7CE8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
