/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180438574
 * Callers:
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804370CC (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180436EF0 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        ILockScreenApplicationManager *pLSAM,
        const wchar_t *pszPackageName,
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *prgAppIds)
{
  int PackageFullNameFromAppId; // ebx
  __int64 v7; // rsi
  const wchar_t *v8; // r15
  __int64 v9; // rbp
  BUCKET **v10; // r8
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
          while ( CompareStringOrdinal((LPCWCH)prgAppIds->_parray[v9], -1, v8, -1, 1) != 2 )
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
                || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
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
