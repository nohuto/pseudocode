/*
 * XREFs of ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x1800F06E0
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800F3B10 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@_ea_1800F3B10.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800F5500 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@Da.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>::DoAsyncWorkInternal(
        __int64 a1,
        SystemSettings::DataModel::CSettingBase *a2,
        const WCHAR *a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
    if ( a3 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, a3, v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x655,
      (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
      v6);
    v4 = a2;
  }
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v4 + 168LL))(v4, 0LL);
}
