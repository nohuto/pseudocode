/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18022A578
 * Callers:
 *     DllMain @ 0x18011BA38 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_18067AB58 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18067AB60 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18067AB68 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18067AB70 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18067AB78 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
