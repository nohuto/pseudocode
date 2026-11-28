/*
 * XREFs of ?Invoke@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180032AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  v2 = SetRunningState(0LL, a2, L"/launchquickstart");
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59D,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
