/*
 * XREFs of wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801C48A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // eax
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *a2;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, SystemSettings::DataModel::CSettingBase **))(*(_QWORD *)v2 + 24LL))(
           v2,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v7);
    v5 = v7;
    if ( v4 < 0 )
      goto LABEL_10;
    if ( !v7 )
      return;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v7 + 8LL))(v7);
    if ( v3 )
    {
      if ( v3 != 1 )
      {
LABEL_9:
        (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v5 + 16LL))(v5);
        v5 = v7;
LABEL_10:
        if ( v5 )
        {
          v7 = 0LL;
          (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v5 + 16LL))(v5);
        }
        return;
      }
      v6 = L"IsEnabled";
    }
    else
    {
      v6 = L"Value";
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6);
    goto LABEL_9;
  }
}
