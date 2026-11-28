/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18022EA74
 * Callers:
 *     DllMain @ 0x180113918 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_18067DDD0 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18067DDD8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18067DDE0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18067DDE8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18067DDF0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
