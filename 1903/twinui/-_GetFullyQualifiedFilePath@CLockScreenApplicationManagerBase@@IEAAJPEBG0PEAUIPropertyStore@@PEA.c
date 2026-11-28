/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180434E64
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804330C0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804333F0 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     WPP_SF_SSd @ 0x180436648 (WPP_SF_SSd.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180436830 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180436AF8 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180436BAC (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const _GUID *pszAppId,
        const wchar_t *pszFileName,
        IPropertyStore *ppsApp,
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
  CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsApp);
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
            WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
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
        v16 = (wchar_t *)pszAppId;
LABEL_20:
        WPP_SF_Sd(v14[2], v15, WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, (const _GUID *)v16, _a3);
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
      WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
      pszAppId,
      _a3);
LABEL_25:
  CPropertyStoreHelper::~CPropertyStoreHelper(&psh);
  return (unsigned int)_a3;
}
