/*
 * XREFs of ?GetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DAC30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DA7B0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  int ResourceStringValue; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, const WCHAR *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_1802673D0)[2 * *((int *)this + 54)],
                          a2,
                          v4);
  v6 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    609LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v6;
}
