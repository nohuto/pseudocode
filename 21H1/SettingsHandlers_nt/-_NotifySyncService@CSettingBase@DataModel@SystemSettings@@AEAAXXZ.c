/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180017824
 * Callers:
 *     ??1?$lambda_call@V_lambda_43d504f6f759b10c442bf5ae561285b2_@@@details@wil@@QEAA@XZ @ 0x180016388 (--1-$lambda_call@V_lambda_43d504f6f759b10c442bf5ae561285b2_@@@details@wil@@QEAA@XZ.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800163C0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180017BE0 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180046850 (-Invoke@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x180017768 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  HRESULT v12; // eax
  int v13; // eax
  wil *v14; // rcx
  HSTRING v15; // rbx
  HSTRING v16; // rbx
  PCWSTR v17; // rax
  HSTRING v18; // rcx
  HSTRING v19; // rcx
  SystemSettings::DataModel::CSettingBase *v20; // rcx
  HSTRING v21; // rbx
  PCWSTR v22; // rdx
  HSTRING v23; // rcx
  HSTRING ppv; // [rsp+30h] [rbp-58h] BYREF
  HSTRING string; // [rsp+38h] [rbp-50h] BYREF
  HSTRING v26[2]; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-38h] BYREF
  HSTRING v28; // [rsp+68h] [rbp-20h] BYREF

  v26[1] = (HSTRING)-2LL;
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 12) - 2) > 1 )
      return;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(v3, *((const WCHAR ***)this + 12), &string) >= 0 )
    {
      ppv = 0LL;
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
      v8 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = string;
LABEL_34:
    WindowsDeleteString(v9);
    return;
  }
  v10 = *((_QWORD *)this + 13);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 96);
    if ( v11 )
    {
      if ( *(_DWORD *)(v11 + 12) != 4 )
      {
        if ( *(_DWORD *)(v11 + 12) != 2 )
          return;
        WindowsDeleteString(0LL);
        ppv = 0LL;
        if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                    v20,
                    *(const WCHAR ***)(*((_QWORD *)this + 13) + 96LL),
                    &ppv) >= 0 )
        {
          v26[0] = 0LL;
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 (LPVOID *)v26) >= 0 )
          {
            v21 = v26[0];
            v22 = WindowsGetStringRawBuffer(ppv, 0LL);
            (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v21 + 40LL))(v21, v22);
          }
          v23 = v26[0];
          if ( v26[0] )
          {
            v26[0] = 0LL;
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        v9 = ppv;
        goto LABEL_34;
      }
      ppv = 0LL;
      v28 = 0LL;
      v12 = WindowsCreateStringReference(L"PackageFamilyName", 0x11u, &hstringHeader, &v28);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
        JUMPOUT(0x180017BD6LL);
      }
      try
      {
        v13 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING, HSTRING *))(*(_QWORD *)this + 104LL))(
                this,
                v28,
                &ppv);
      }
      catch ( ... )
      {
        LODWORD(string) = wil::ResultFromCaughtException(v14);
        v13 = (int)string;
      }
      if ( v13 >= 0 )
      {
        v26[0] = 0LL;
        v15 = ppv;
        WindowsDeleteString(0LL);
        v26[0] = 0LL;
        if ( (*(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v15 + 152LL))(v15, v26) >= 0 )
        {
          string = 0LL;
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
                 (LPVOID *)&string) >= 0 )
          {
            v16 = string;
            v17 = WindowsGetStringRawBuffer(v26[0], 0LL);
            (*(void (__fastcall **)(HSTRING, PCWSTR, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v17, 0LL);
          }
          v18 = string;
          if ( string )
          {
            string = 0LL;
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        WindowsDeleteString(v26[0]);
      }
      v19 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
}
