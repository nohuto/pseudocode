/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005EBB0 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 28) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v5 + 96))(a2, &v8);
    if ( v4 >= 0 && (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8);
      v6 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", 4u, (BYTE *)&v9, 4u);
      v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v4 = v6;
      *((_DWORD *)this + 52) = v8;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"LabelText");
    }
  }
  return (unsigned int)v4;
}
