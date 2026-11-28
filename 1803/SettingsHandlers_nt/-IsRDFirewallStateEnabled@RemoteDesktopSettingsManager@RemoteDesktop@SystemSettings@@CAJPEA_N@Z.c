/*
 * XREFs of ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x18006B62C
 * Callers:
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18006B774 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006FAC8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019B308 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(bool *a1)
{
  BSTR v2; // rbx
  HRESULT v3; // edi
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  __int16 v7; // [rsp+70h] [rbp+28h] BYREF
  LPVOID v8; // [rsp+78h] [rbp+30h] BYREF
  __int64 v9; // [rsp+80h] [rbp+38h] BYREF
  BSTR v10; // [rsp+88h] [rbp+40h] BYREF

  *a1 = 0;
  v8 = 0LL;
  v2 = SysAllocString(L"@FirewallAPI.dll,-28752");
  v10 = v2;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v3 = CoCreateInstance(
           &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
           0LL,
           1u,
           &GUID_98325047_c671_4174_8d81_defcd3f03186,
           &v8);
    if ( v3 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, BSTR, __int16 *))(*(_QWORD *)v8 + 216LL))(v8, v2, &v7) >= 0 && v7 == -1 )
      {
        v3 = 0;
        *a1 = 1;
      }
      else
      {
        wil::make_bstr(&v9);
        if ( (*(int (__fastcall **)(LPVOID, __int64, __int16 *))(*(_QWORD *)v8 + 216LL))(v8, v9, &v7) >= 0 && v7 == -1 )
        {
          v3 = 0;
          *a1 = 1;
        }
        else
        {
          v3 = 1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v9);
      }
    }
  }
  else
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)0x80070057LL,
      ppv);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
