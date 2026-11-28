/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803CEABC
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803CCE00 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803CD120 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     WPP_SF_SSd @ 0x1803D022C (WPP_SF_SSd.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1803D03F4 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1803D06A8 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1803D0748 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rdi
  _QWORD *v14; // rcx
  USHORT v15; // dx
  const wchar_t *v16; // r9
  unsigned __int64 v17; // r9
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v21, a4);
  v24 = 21;
  v23 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v21, &v23, &v22);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v22, a3, a5, a6, a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, (unsigned __int16 *)pszPath, v10);
      if ( MRTFilePath < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_21;
        v15 = 30;
        v16 = (const wchar_t *)pszPath;
        goto LABEL_20;
      }
      if ( !PathIsRelativeW(pszPath) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( pszPath[v17] );
        MRTFilePath = _AllocStringWorker<CTCoAllocPolicy>(
                        v12,
                        v11,
                        (const unsigned __int16 *)pszPath,
                        v17,
                        (__int64)v19,
                        a5);
        goto LABEL_21;
      }
      v24 = 15;
      v23 = PKEY_AppUserModel_PackageInstallPath;
      MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v21,
                      &v23,
                      (unsigned __int16 **)&pv);
      if ( MRTFilePath >= 0 )
      {
        v13 = pv;
        MRTFilePath = CombinePaths((const unsigned __int16 *)pv, (const unsigned __int16 *)pszPath, a5);
        if ( MRTFilePath < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)pszPath, MRTFilePath);
        }
        CoTaskMemFree_0(v13);
        goto LABEL_21;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v15 = 29;
        v16 = a2;
LABEL_20:
        LODWORD(v19) = MRTFilePath;
        WPP_SF_Sd(v14[2], v15, &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, v16, v19);
      }
    }
LABEL_21:
    CoTaskMemFree_0(v22);
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v20 = MRTFilePath;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, a2, v20);
  }
LABEL_25:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v21);
  return (unsigned int)MRTFilePath;
}
