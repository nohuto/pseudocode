/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18009A358
 * Callers:
 *     DllMain @ 0x18005F758 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_180555AF8 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_180555B00 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_180555B08 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_180555B10 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_180555B18 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
