/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180073770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1800738A0 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801786AC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(
        const unsigned __int16 **this,
        struct IInspectable **a2)
{
  int inited; // esi
  bool v5; // zf
  int v6; // edi
  int v7; // eax
  unsigned int *v8; // r8
  const unsigned __int16 *v9; // rcx
  struct IInspectable *v10; // rax
  HKEY phkResult; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  struct IInspectable *v14; // [rsp+78h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues((SystemSettings::ContinuumSetting::PinMode *)this);
  if ( inited >= 0 )
  {
    v5 = *((_BYTE *)this + 313) == 0;
    v6 = 1;
    v13 = 1;
    if ( v5 )
    {
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &phkResult)
        && (unsigned int)SHRegValueExists(phkResult, L"Primary Authorization Method", v8) )
      {
        SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\MiracastReceiver",
          L"Primary Authorization Method",
          &v13);
      }
      v7 = v13;
    }
    else
    {
      v7 = *((_DWORD *)this + 79) + 1;
      v13 = v7;
    }
    v14 = 0LL;
    if ( v7 == 2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v9 = this[33];
    }
    else if ( v7 == 3 )
    {
      v6 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v9 = this[36];
    }
    else
    {
      v6 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v9 = this[30];
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v9, &v14);
    if ( inited >= 0 )
    {
      v10 = v14;
      v14 = 0LL;
      *((_DWORD *)this + 80) = v6;
      *a2 = v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  return (unsigned int)inited;
}
