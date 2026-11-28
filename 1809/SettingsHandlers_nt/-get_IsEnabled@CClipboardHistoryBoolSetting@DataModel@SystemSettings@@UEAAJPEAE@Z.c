/*
 * XREFs of ?get_IsEnabled@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsEnabled(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        bool *a2)
{
  bool v2; // bl
  int v4; // eax
  unsigned int v5; // esi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 1;
  if ( !*((_BYTE *)this + 208) )
  {
    v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CClipboardHistoryBoolSetting *, char *))(*(_QWORD *)this + 64LL))(
           this,
           &v9);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v4,
        v7);
      return v5;
    }
    v2 = v9 == 0;
  }
  *a2 = v2;
  return 0LL;
}
