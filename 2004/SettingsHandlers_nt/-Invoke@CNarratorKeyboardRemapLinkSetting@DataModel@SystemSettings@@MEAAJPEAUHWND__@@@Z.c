/*
 * XREFs of ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180078020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E1EB8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting *this,
        HWND a2)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  Buffer = 1;
  v2 = RtlPublishWnfStateData(WNF_EOA_NARRATOR_KEYBOARD_REMAP, 0LL, &Buffer, 4u, 0LL);
  v4 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    v5 = 1457LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  LOBYTE(v3) = 1;
  v4 = SetRunningState(0LL, v3, 0LL);
  if ( v4 < 0 )
  {
    v5 = 1458LL;
    goto LABEL_3;
  }
  return 0LL;
}
