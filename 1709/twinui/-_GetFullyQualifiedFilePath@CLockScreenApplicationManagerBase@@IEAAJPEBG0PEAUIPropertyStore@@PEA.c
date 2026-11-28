/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804918F0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180491C10 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     WPP_SF_SSd @ 0x180494D24 (WPP_SF_SSd.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180494EEC (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1804951A0 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180495240 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        wchar_t *pszAppId,
        const wchar_t *pszFileName,
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *ppsApp,
        wchar_t **ppszFullyQualifiedFilePath,
        LS_IMAGE_QUALIFIERS *plsiq,
        unsigned int *pulScale)
{
  int _a3; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  void *v12; // rcx
  wchar_t *v13; // rdi
  _QWORD *v14; // rcx
  USHORT v15; // dx
  wchar_t *v16; // r9
  unsigned __int64 v17; // r9
  wchar_t *_a2; // [rsp+20h] [rbp-E0h]
  CPropertyStoreHelper psh; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *pszPackageFullName; // [rsp+38h] [rbp-C8h] BYREF
  _tagpropertykey v22; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *pszAppInstallPath; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szFileNameNoMRTProtocol[264]; // [rsp+70h] [rbp-90h] BYREF

  *ppszFullyQualifiedFilePath = 0LL;
  *plsiq = LSIQ_NONE;
  *pulScale = 100;
  CPropertyStoreHelper::CPropertyStoreHelper(
    (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
    ppsApp);
  v22 = PKEY_AppUserModel_PackageFullName;
  _a3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v22, &pszPackageFullName);
  if ( _a3 >= 0 )
  {
    _a3 = GetMRTFilePath(pszPackageFullName, pszFileName, ppszFullyQualifiedFilePath, plsiq, pulScale);
    if ( _a3 < 0 )
    {
      _a3 = GetFilePathNoMRTProtocol(pszFileName, szFileNameNoMRTProtocol, v10);
      if ( _a3 < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_21;
        v15 = 30;
        v16 = szFileNameNoMRTProtocol;
        goto LABEL_20;
      }
      if ( !PathIsRelativeW(szFileNameNoMRTProtocol) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( szFileNameNoMRTProtocol[v17] );
        _a3 = _AllocStringWorker<CTCoAllocPolicy>(
                v12,
                v11,
                szFileNameNoMRTProtocol,
                v17,
                (unsigned __int64)_a2,
                ppszFullyQualifiedFilePath);
        goto LABEL_21;
      }
      v22 = PKEY_AppUserModel_PackageInstallPath;
      _a3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v22, &pszAppInstallPath);
      if ( _a3 >= 0 )
      {
        v13 = pszAppInstallPath;
        _a3 = CombinePaths(pszAppInstallPath, szFileNameNoMRTProtocol, ppszFullyQualifiedFilePath);
        if ( _a3 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_SSd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Cu,
            WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
            v13,
            szFileNameNoMRTProtocol,
            _a3);
        CoTaskMemFree_0(v13);
        goto LABEL_21;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v15 = 29;
        v16 = pszAppId;
LABEL_20:
        WPP_SF_Sd(v14[2], v15, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, v16, _a3);
      }
    }
LABEL_21:
    CoTaskMemFree_0(pszPackageFullName);
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
      pszAppId,
      _a3);
LABEL_25:
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
  return (unsigned int)_a3;
}
