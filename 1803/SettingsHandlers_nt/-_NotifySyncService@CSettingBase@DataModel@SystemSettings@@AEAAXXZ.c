/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180091400
 * Callers:
 *     wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18001D598 (wil--details--lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___--_lambda_call__lambda_b812.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18001E4B0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18001E4B0.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180090E20 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800A3B10 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x1800912D4 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService(
        SystemSettings::DataModel::CSettingBase *this)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  HSTRING v4; // rbx
  PCWSTR v5; // rax
  HSTRING v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  wil *v10; // rcx
  int v11; // eax
  LPVOID v12; // rbx
  HSTRING v13; // rbx
  PCWSTR v14; // rax
  SystemSettings::DataModel::CSettingBase *v15; // rcx
  LPVOID v16; // rbx
  PCWSTR v17; // rax
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  HSTRING ppv; // [rsp+38h] [rbp-50h] BYREF
  LPVOID v20[2]; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22; // [rsp+68h] [rbp-20h]

  v20[1] = (LPVOID)-2LL;
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 12) - 2) > 1 )
      return;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                v3,
                *((const struct SystemSettings::DataModel::SettingDBItem **)this + 12),
                &string) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &CLSID_NotifyLocalSettingChange,
             0LL,
             1u,
             &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
             (LPVOID *)&ppv) >= 0 )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 12) + 12LL) == 2 )
        {
          v6 = ppv;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v6 + 40LL))(v6, StringRawBuffer);
        }
        else if ( *(_DWORD *)(*((_QWORD *)this + 12) + 12LL) == 3 )
        {
          v4 = ppv;
          v5 = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v4 + 24LL))(v4, v5);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
LABEL_27:
    WindowsDeleteString(string);
    return;
  }
  v8 = *((_QWORD *)this + 13);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 96);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 12) != 4 )
      {
        if ( *(_DWORD *)(v9 + 12) != 2 )
          return;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                    v15,
                    *(const struct SystemSettings::DataModel::SettingDBItem **)(*((_QWORD *)this + 13) + 96LL),
                    &string) >= 0 )
        {
          v20[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 v20) >= 0 )
          {
            v16 = v20[0];
            v17 = WindowsGetStringRawBuffer(string, 0LL);
            (*(void (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v16 + 40LL))(v16, v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
        }
        goto LABEL_27;
      }
      v20[0] = 0LL;
      try
      {
        v22 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          (PCWSTR)&stru_1803A9F58,
          0x12u,
          0x11u);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
        v11 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, __int64, LPVOID *))(*(_QWORD *)this + 104LL))(
                this,
                v22,
                v20);
      }
      catch ( ... )
      {
        LODWORD(ppv) = wil::ResultFromCaughtException(v10);
        v11 = (int)ppv;
      }
      if ( v11 >= 0 )
      {
        ppv = 0LL;
        v12 = v20[0];
        WindowsDeleteString(0LL);
        ppv = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &ppv) >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
                 (LPVOID *)&string) >= 0 )
          {
            v13 = string;
            v14 = WindowsGetStringRawBuffer(ppv, 0LL);
            (*(void (__fastcall **)(HSTRING, PCWSTR, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v14, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
        WindowsDeleteString(ppv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    }
  }
}
