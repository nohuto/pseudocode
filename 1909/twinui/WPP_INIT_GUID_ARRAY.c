/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180112A1C
 * Callers:
 *     DllMain @ 0x1800B9B7C (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_1805D0198 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_1805D01A0 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_1805D01A8 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_1805D01B0 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_1805D01B8 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
