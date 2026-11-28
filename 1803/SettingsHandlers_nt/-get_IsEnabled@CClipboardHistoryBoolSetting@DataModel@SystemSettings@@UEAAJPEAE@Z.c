/*
 * XREFs of ?get_IsEnabled@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072460
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800714B0 (-Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsEnabled(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        bool *a2)
{
  bool v2; // bl
  int v5; // eax
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize(this);
  *a2 = 1;
  if ( !*((_BYTE *)this + 209) )
  {
    v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CClipboardHistoryBoolSetting *, char *))(*(_QWORD *)this + 64LL))(
           this,
           &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v5,
        v8);
      return v6;
    }
    v2 = v10 == 0;
  }
  *a2 = v2;
  return 0LL;
}
