/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18022F4E4
 * Callers:
 *     DllMain @ 0x18011402C (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_18067DDF0 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18067DDF8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18067DE00 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18067DE08 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18067DE10 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
