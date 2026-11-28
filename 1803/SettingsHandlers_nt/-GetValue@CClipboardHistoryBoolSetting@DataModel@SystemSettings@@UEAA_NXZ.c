/*
 * XREFs of ?GetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180071310
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800714B0 (-Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::GetValue(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this)
{
  int v2; // eax
  bool result; // al
  const char *v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v6; // [rsp+40h] [rbp+8h]
  char v8; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize(this);
  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), &v8);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v2);
      JUMPOUT(0x180071383LL);
    }
    result = v8 != 0;
    v6 = v8 != 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      "Failed to get clipboard history setting.",
      v4);
    return v6;
  }
  return result;
}
