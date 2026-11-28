/*
 * XREFs of ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x180082A90
 * Callers:
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x180082BFC (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800875E0 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180087664 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(bool *a1)
{
  HRESULT v2; // edi
  int ppv; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int16 v6; // [rsp+60h] [rbp+20h] BYREF
  LPVOID v7; // [rsp+68h] [rbp+28h] BYREF
  BSTR v8; // [rsp+70h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0;
  v7 = 0LL;
  wil::make_bstr_nothrow(&v8, L"@FirewallAPI.dll,-28752");
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v2 = CoCreateInstance(
           &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
           0LL,
           1u,
           &GUID_98325047_c671_4174_8d81_defcd3f03186,
           &v7);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, BSTR, __int16 *))(*(_QWORD *)v7 + 216LL))(v7, v8, &v6) >= 0 && v6 == -1 )
      {
        v2 = 0;
        *a1 = 1;
      }
      else
      {
        wil::make_bstr(&bstrString);
        if ( (*(int (__fastcall **)(LPVOID, BSTR, __int16 *))(*(_QWORD *)v7 + 216LL))(v7, bstrString, &v6) >= 0
          && v6 == -1 )
        {
          v2 = 0;
          *a1 = 1;
        }
        else
        {
          v2 = 1;
        }
        if ( bstrString )
          SysFreeString(bstrString);
      }
    }
  }
  else
  {
    v2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)0x80070057LL,
      ppv);
  }
  if ( v8 )
    SysFreeString(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v2;
}
