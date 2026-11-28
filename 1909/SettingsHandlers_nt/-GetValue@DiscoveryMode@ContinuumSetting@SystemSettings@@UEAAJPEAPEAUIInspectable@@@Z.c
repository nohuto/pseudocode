/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BAB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801BB134 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BC0D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  unsigned int v6; // r8d
  struct IInspectable *v7; // rax
  struct IInspectable **p_Data; // rcx
  LSTATUS v9; // eax
  signed int v10; // ecx
  int v11; // eax
  LSTATUS v12; // eax
  bool v13; // sf
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  struct IInspectable *v16; // rax
  struct IInspectable *v18; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-10h] BYREF
  struct IInspectable *Data; // [rsp+80h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF
  int v23; // [rsp+90h] [rbp+40h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    Data = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Data);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[36], &Data, v6);
    if ( v5 >= 0 )
    {
      v7 = Data;
      Data = 0LL;
      *a2 = v7;
    }
    p_Data = &Data;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p_Data);
    return (unsigned int)v5;
  }
  if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      v23 = 0;
      LODWORD(Data) = 0;
      cbData = 4;
      v9 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      v11 = (int)Data;
      if ( v10 < 0 )
        v11 = 1;
      LODWORD(Data) = v11;
      RegCloseKey(hKey);
      cbData = 4;
      v12 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v23, &cbData);
      v13 = v12 < 0;
      if ( v12 > 0 )
        v13 = 1;
      if ( v13 )
      {
        wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService();
        v23 = 0;
      }
      RegCloseKey(phkResult);
      if ( v23 )
        v14 = (_DWORD)Data == 0;
      else
        v14 = 2;
      v18 = 0LL;
      *((_DWORD *)this + 79) = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v14 + 30], &v18, v15);
      if ( v5 >= 0 )
      {
        v16 = v18;
        v18 = 0LL;
        *a2 = v16;
      }
      p_Data = &v18;
      goto LABEL_22;
    }
  }
  return (unsigned int)v5;
}
