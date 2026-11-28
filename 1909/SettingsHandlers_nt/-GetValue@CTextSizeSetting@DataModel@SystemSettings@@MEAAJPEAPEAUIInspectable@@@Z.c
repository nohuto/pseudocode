/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DCC8C (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2)
{
  int v4; // edi
  int DWORD; // eax
  unsigned int v6; // r8d
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  struct IInspectable *v10; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 28) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  v9 = 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", &v9);
  v7 = 0LL;
  if ( DWORD >= 0 )
  {
    v6 = DWORD;
    while ( (unsigned __int64)(unsigned int)v7 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4 * v7) == v9 )
        goto LABEL_10;
      v7 = (unsigned int)(v7 + 1);
    }
  }
  LODWORD(v7) = 0;
LABEL_10:
  *((_DWORD *)this + 52) = v7;
  v10 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v4 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 52), &v10);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
      v4 = 0;
      *a2 = v10;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EAC50, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v4;
}
