/*
 * XREFs of ?get_IsSetByGroupPolicy@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072640
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800714B0 (-Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        bool *a2)
{
  int v4; // eax
  const char *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize(this);
  *a2 = 0;
  try
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 152LL))(*((_QWORD *)this + 27), &v8);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        150LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v4);
      JUMPOUT(0x1800726BBLL);
    }
    *a2 = v8 == 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x99,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      "Failed to get clipboard group policy.",
      v6);
  }
  return 0LL;
}
