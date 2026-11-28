/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18010FCD0
 * Callers:
 *     DllMain @ 0x1800BFBA8 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_180599638 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_180599640 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_180599648 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_180599650 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_180599658 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
