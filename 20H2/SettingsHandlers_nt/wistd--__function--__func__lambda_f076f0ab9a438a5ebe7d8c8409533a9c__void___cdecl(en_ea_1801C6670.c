/*
 * XREFs of wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801C6670
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // eax
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  SystemSettings::DataModel::CSettingBase *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *a2;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, SystemSettings::DataModel::CSettingBase **))(*(_QWORD *)v2 + 24LL))(
           v2,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v6);
    v5 = v6;
    if ( v4 < 0 )
      goto LABEL_10;
    if ( !v6 )
      return;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v6 + 8LL))(v6);
    if ( v3 )
    {
      if ( v3 != 1 )
        goto LABEL_9;
    }
    else
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsEnabled");
LABEL_9:
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v5 + 16LL))(v5);
    v5 = v6;
LABEL_10:
    if ( v5 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
