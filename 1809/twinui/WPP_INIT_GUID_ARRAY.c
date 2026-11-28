/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1800EFFFC
 * Callers:
 *     DllMain @ 0x1800A63C4 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_1805A8068 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_1805A8070 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_1805A8078 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_1805A8080 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_1805A8088 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
