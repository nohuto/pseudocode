/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A1980 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A7104 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLaunchInTabPreference@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801604B4 (-SetLaunchInTabPreference@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  HRESULT v4; // eax
  void *v5; // rcx
  HRESULT Lpcwstr; // eax
  void *v7; // rcx
  __int64 result; // rax
  HRESULT v9; // eax
  Windows::Internal::String strScheme; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *pszScheme; // [rsp+58h] [rbp+20h] BYREF

  v11 = -2LL;
  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    if ( (this->m_helperOptions & 2) != 0
      && (v9 = CBrokeredLauncher::CLaunchHelper::SetLaunchInTabPreference(this), v9 < 0) )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x58Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    }
    else
    {
      strScheme._hstring = 0LL;
      v4 = pUri->get_SchemeName(pUri, (HSTRING__ **)&strScheme);
      v5 = retaddr;
      if ( v4 >= 0 )
      {
        Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
        v7 = retaddr;
        if ( Lpcwstr >= 0 )
        {
          this->_sqmStatus = Success;
          spShellItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
          LODWORD(pUri) = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
                            this,
                            pUri,
                            pszScheme,
                            &spShellItem.ptr_);
          if ( (int)pUri >= 0 )
          {
            LODWORD(pUri) = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, spShellItem.ptr_, pszScheme);
            if ( (int)pUri >= 0 )
            {
LABEL_7:
              CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, pszScheme, (HRESULT)pUri);
              if ( (int)pUri < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  0x5A5u,
                  "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (HRESULT)pUri);
                JUMPOUT(0x1800F4FCELL);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
              if ( strScheme._hstring )
                WindowsDeleteString(strScheme._hstring);
              return 0LL;
            }
          }
LABEL_15:
          if ( this->_sqmStatus == Success )
            this->_sqmStatus = NonSecurityFailure;
          goto LABEL_7;
        }
LABEL_14:
        wil::details::in1diag3::Throw_Hr(v7, 0x594u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
        goto LABEL_15;
      }
    }
    wil::details::in1diag3::Throw_Hr(v5, 0x591u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    goto LABEL_14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x5A7u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  }
  return result;
}
