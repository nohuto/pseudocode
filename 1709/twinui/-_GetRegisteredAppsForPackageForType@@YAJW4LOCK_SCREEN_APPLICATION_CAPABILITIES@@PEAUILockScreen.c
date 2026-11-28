/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180496AF0
 * Callers:
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180495730 (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180494FC0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18049556C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        ILockScreenApplicationManager *pLSAM,
        const wchar_t *pszPackageName,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *prgAppIds)
{
  int PackageFullNameFromAppId; // ebx
  __int64 v7; // rsi
  const wchar_t *v8; // r15
  __int64 v9; // rbp
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v10; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v12; // r15
  wchar_t **v13; // rdx
  wchar_t **rgpszAppIds; // [rsp+40h] [rbp-38h] BYREF
  wchar_t *pszPackageFullName; // [rsp+48h] [rbp-30h] BYREF
  unsigned int cAppIds; // [rsp+88h] [rbp+10h] BYREF

  PackageFullNameFromAppId = pLSAM->GetRegisteredApps(pLSAM, lsac, 0LL, 0, &rgpszAppIds, 0LL, &cAppIds);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= cAppIds )
        break;
      v8 = rgpszAppIds[v7];
      if ( v8 )
      {
        v9 = 0LL;
        if ( prgAppIds->_celem )
        {
          while ( CompareStringOrdinal((LPCWCH)prgAppIds->_parray[v9].ptr_, -1, v8, -1, 1) != 2 )
          {
            if ( ++v9 >= prgAppIds->_celem )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          PackageFullNameFromAppId = GetPackageFullNameFromAppId(rgpszAppIds[v7], &pszPackageFullName);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(pszPackageFullName, -1, pszPackageName, -1, 1) == 2 )
            {
              celem = prgAppIds->_celem;
              PackageFullNameFromAppId = 0;
              v12 = rgpszAppIds;
              if ( celem != prgAppIds->_celemCapacity
                || (PackageFullNameFromAppId = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                                 prgAppIds,
                                                 celem + 1,
                                                 v10),
                    PackageFullNameFromAppId >= 0) )
              {
                v13 = (wchar_t **)&prgAppIds->_parray[prgAppIds->_celem++];
                if ( v13 )
                  *v13 = v12[v7];
              }
              if ( PackageFullNameFromAppId >= 0 )
                rgpszAppIds[v7] = 0LL;
            }
            CoTaskMemFree_0(pszPackageFullName);
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&rgpszAppIds, cAppIds);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
