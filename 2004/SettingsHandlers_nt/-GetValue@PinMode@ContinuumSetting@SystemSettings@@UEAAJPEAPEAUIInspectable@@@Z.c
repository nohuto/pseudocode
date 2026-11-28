/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x180189128 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(const WCHAR **this, struct IInspectable **a2)
{
  int inited; // esi
  bool v5; // zf
  int v6; // edi
  int v7; // eax
  const WCHAR *v8; // rcx
  struct IInspectable *v9; // rax
  struct IInspectable *v10; // rcx
  struct IInspectable *v12; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h] BYREF
  int pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues((SystemSettings::ContinuumSetting::PinMode *)this);
  if ( inited >= 0 )
  {
    v5 = *((_BYTE *)this + 313) == 0;
    v6 = 1;
    pvData = 1;
    if ( v5 )
    {
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
        && !RegQueryValueExW(hKey, L"Primary Authorization Method", 0LL, 0LL, 0LL, 0LL) )
      {
        pcbData = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\MiracastReceiver",
          L"Primary Authorization Method",
          0x10u,
          0LL,
          &pvData,
          &pcbData);
      }
      v7 = pvData;
    }
    else
    {
      v7 = *((_DWORD *)this + 79) + 1;
      pvData = v7;
    }
    v12 = 0LL;
    if ( v7 == 2 )
    {
      v8 = this[33];
    }
    else if ( v7 == 3 )
    {
      v8 = this[36];
      v6 = 2;
    }
    else
    {
      v8 = this[30];
      v6 = 0;
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v8, &v12);
    if ( inited < 0 )
    {
      v10 = v12;
    }
    else
    {
      v9 = v12;
      v10 = 0LL;
      *((_DWORD *)this + 80) = v6;
      *a2 = v9;
    }
    if ( v10 )
    {
      v12 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
    }
  }
  return (unsigned int)inited;
}
