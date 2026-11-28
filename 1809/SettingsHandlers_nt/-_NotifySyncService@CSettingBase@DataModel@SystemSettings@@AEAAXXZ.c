/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x1800973AC
 * Callers:
 *     wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18001E514 (wil--details--lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___--_lambda_call__lambda_b812.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18001F8E0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18001F8E0.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180096D00 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800AC3E0 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x180097218 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService(
        SystemSettings::DataModel::CSettingBase *this)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  HSTRING v4; // rbx
  PCWSTR StringRawBuffer; // rax
  void (__fastcall *v6)(HSTRING, PCWSTR); // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  wil *v9; // rcx
  int v10; // eax
  LPVOID v11; // rbx
  HSTRING v12; // rbx
  PCWSTR v13; // rax
  SystemSettings::DataModel::CSettingBase *v14; // rcx
  LPVOID v15; // rbx
  PCWSTR v16; // rdx
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  HSTRING ppv; // [rsp+38h] [rbp-50h] BYREF
  LPVOID v19[2]; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-38h] BYREF
  __int64 v21; // [rsp+68h] [rbp-20h]

  v19[1] = (LPVOID)-2LL;
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 12) - 2) > 1 )
      return;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                v3,
                *((const unsigned __int16 ***)this + 12),
                &string) < 0 )
      goto LABEL_28;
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
        v4 = ppv;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = *(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v4 + 40LL);
        goto LABEL_9;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 12) + 12LL) == 3 )
      {
        v4 = ppv;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = *(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v4 + 24LL);
LABEL_9:
        v6(v4, StringRawBuffer);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_28:
    WindowsDeleteString(string);
    return;
  }
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 96);
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 12) != 4 )
      {
        if ( *(_DWORD *)(v8 + 12) != 2 )
          return;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                    v14,
                    *(const unsigned __int16 ***)(*((_QWORD *)this + 13) + 96LL),
                    &string) >= 0 )
        {
          v19[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 v19) >= 0 )
          {
            v15 = v19[0];
            v16 = WindowsGetStringRawBuffer(string, 0LL);
            (*(void (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v15 + 40LL))(v15, v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
        }
        goto LABEL_28;
      }
      v19[0] = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&stru_180349898, 0x12u, 0x11u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      try
      {
        v10 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, __int64, LPVOID *))(*(_QWORD *)this + 104LL))(
                this,
                v21,
                v19);
      }
      catch ( ... )
      {
        LODWORD(ppv) = wil::ResultFromCaughtException(v9);
        v10 = (int)ppv;
      }
      if ( v10 >= 0 )
      {
        ppv = 0LL;
        v11 = v19[0];
        WindowsDeleteString(0LL);
        ppv = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)v11 + 152LL))(v11, &ppv) >= 0 )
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
            v12 = string;
            v13 = WindowsGetStringRawBuffer(ppv, 0LL);
            (*(void (__fastcall **)(HSTRING, PCWSTR, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
        WindowsDeleteString(ppv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    }
  }
}
