/*
 * XREFs of ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x180071288
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180070B10 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@_ea_180070B10.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800711D0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CInBoxATBoolStateSetting>::DoAsyncWorkInternal(
        __int64 a1,
        SystemSettings::DataModel::CSettingBase *a2,
        const WCHAR *a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 288LL))(a1);
    if ( a3 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, a3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x65C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v5);
    v4 = a2;
  }
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v4 + 168LL))(v4, 0LL);
}
