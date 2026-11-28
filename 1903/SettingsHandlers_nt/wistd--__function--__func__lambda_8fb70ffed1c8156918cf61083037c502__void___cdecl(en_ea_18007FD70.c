/*
 * XREFs of wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18007FD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007E3A8 (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const unsigned __int16 *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v6 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>((_QWORD *)(a1 + 8), (__int64 *)&v6) >= 0 )
  {
    v3 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v2 )
      {
        if ( v2 != 1 )
        {
LABEL_8:
          (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v3 + 16LL))(v3);
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
        }
        v4 = (const unsigned __int16 *)&stru_180283F88;
      }
      else
      {
        v4 = L"Value";
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
      goto LABEL_8;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
