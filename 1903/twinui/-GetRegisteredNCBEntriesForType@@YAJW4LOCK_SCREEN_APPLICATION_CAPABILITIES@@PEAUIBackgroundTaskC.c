/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437258
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437124 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180436EF0 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180437CC4 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180438DC0 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 */

__int64 __fastcall GetRegisteredNCBEntriesForType(
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        IBackgroundTaskCapability *pbtc,
        ILockScreenApplicationManager *plsam,
        const wchar_t *pszUserSid,
        unsigned int cMaxsApps,
        REGISTERED_NCB_ENTRY *rgNCBEntries,
        BUCKET **pcNCBEntries)
{
  LOCK_SCREEN_APPLICATION_CAPABILITIES v7; // r14d
  const wchar_t *v8; // rdi
  IBackgroundTaskCapability *v9; // r15
  int PackageFullNameFromAppId; // ebx
  REGISTERED_NCB_ENTRY *v11; // r12
  __int64 v12; // r13
  __int64 v13; // rsi
  const wchar_t *v14; // rdx
  wchar_t *v15; // r13
  char v16; // r14
  __int64 v17; // r15
  BUCKET **v18; // r8
  unsigned int v19; // eax
  BUCKET **v20; // r8
  REGISTERED_NCB_ENTRY *v21; // r13
  bool v22; // al
  __int64 v23; // r12
  wchar_t **v24; // r12
  REGISTERED_NCB_ENTRY *v25; // rdi
  unsigned __int64 celem; // rdx
  wchar_t **v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  REGISTERED_NCB_ENTRY *v31; // rdx
  wchar_t *v32; // rax
  REGISTERED_NCB_ENTRY *v33; // rdi
  unsigned __int64 v34; // rdx
  wchar_t **v35; // r14
  wchar_t **v36; // rdx
  int v38; // [rsp+40h] [rbp-28h]
  unsigned int cAppIds; // [rsp+44h] [rbp-24h] BYREF
  wchar_t **rgpszAppIds; // [rsp+48h] [rbp-20h] BYREF
  wchar_t *pszPackageFullName; // [rsp+50h] [rbp-18h] BYREF
  int fNCBEnabled; // [rsp+C0h] [rbp+58h] BYREF
  const wchar_t *v45; // [rsp+C8h] [rbp+60h]

  v45 = pszUserSid;
  v7 = lsac;
  v8 = pszUserSid;
  v9 = pbtc;
  PackageFullNameFromAppId = plsam->GetRegisteredApps(plsam, lsac, pszUserSid, 0, &rgpszAppIds, 0LL, &cAppIds);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v11 = rgNCBEntries;
    v12 = 0LL;
    v38 = 0;
    do
    {
      if ( (unsigned int)v12 >= cAppIds )
        break;
      v13 = (unsigned int)v12;
      v14 = rgpszAppIds[v12];
      if ( v14 )
      {
        if ( IsAppNCBCapable(v9, v14) )
        {
          fNCBEnabled = 1;
          if ( IsNCBEnabledForType(v8, rgpszAppIds[v12], v7, &fNCBEnabled) >= 0 )
          {
            if ( fNCBEnabled )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId(rgpszAppIds[v12], &pszPackageFullName);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v15 = pszPackageFullName;
                v16 = 0;
                v17 = 0LL;
                while ( 1 )
                {
                  v18 = pcNCBEntries;
                  v19 = cMaxsApps;
                  if ( (unsigned int)v17 >= *(_DWORD *)pcNCBEntries || *(_DWORD *)pcNCBEntries > cMaxsApps )
                    break;
                  if ( CompareStringOrdinal(v11[v17].pszPackageFullName, -1, v15, -1, 1) == 2 )
                  {
                    v21 = rgNCBEntries;
                    v22 = 0;
                    v23 = 0LL;
                    v16 = 1;
                    do
                    {
                      if ( (unsigned int)v23 >= v21[v17].rgAppIds._celem )
                        break;
                      v22 = CompareStringOrdinal(rgpszAppIds[v13], -1, v21[v17].rgAppIds._parray[v23], -1, 1) == 2;
                      v23 = (unsigned int)(v23 + 1);
                    }
                    while ( !v22 );
                    v15 = pszPackageFullName;
                    if ( v22 )
                    {
                      v11 = rgNCBEntries;
                    }
                    else
                    {
                      PackageFullNameFromAppId = 0;
                      v24 = rgpszAppIds;
                      v25 = &rgNCBEntries[v17];
                      celem = v25->rgAppIds._celem;
                      if ( celem != v25->rgAppIds._celemCapacity
                        || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&v25->rgAppIds,
                                                         celem + 1,
                                                         v20),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v27 = &v25->rgAppIds._parray[v25->rgAppIds._celem++];
                        if ( v27 )
                          *v27 = v24[v13];
                      }
                      v11 = rgNCBEntries;
                      if ( PackageFullNameFromAppId >= 0 )
                        rgpszAppIds[v13] = 0LL;
                    }
                  }
                  else
                  {
                    v16 = 0;
                  }
                  v17 = (unsigned int)(v17 + 1);
                  if ( v16 )
                  {
                    v18 = pcNCBEntries;
                    v19 = cMaxsApps;
                    break;
                  }
                }
                LODWORD(v12) = v38;
                if ( !v16 )
                {
                  v28 = *(unsigned int *)v18;
                  if ( (unsigned int)v28 < v19 )
                  {
                    v29 = v28;
                    PackageFullNameFromAppId = 0;
                    v30 = v28 + 1;
                    v31 = rgNCBEntries;
                    *(_DWORD *)v18 = v30;
                    v32 = pszPackageFullName;
                    pszPackageFullName = 0LL;
                    v31[v29].pszPackageFullName = v32;
                    v33 = &v31[v29];
                    v34 = v33->rgAppIds._celem;
                    v35 = rgpszAppIds;
                    if ( v34 != v33->rgAppIds._celemCapacity
                      || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                       (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&v33->rgAppIds,
                                                       v34 + 1,
                                                       v18),
                          PackageFullNameFromAppId >= 0) )
                    {
                      v36 = &v33->rgAppIds._parray[v33->rgAppIds._celem++];
                      if ( v36 )
                        *v36 = v35[v13];
                    }
                    v11 = rgNCBEntries;
                    if ( PackageFullNameFromAppId >= 0 )
                      rgpszAppIds[v13] = 0LL;
                  }
                  else
                  {
                    PackageFullNameFromAppId = -2147418113;
                  }
                }
                CoTaskMemFree_0(pszPackageFullName);
                v8 = v45;
                v7 = lsac;
                v9 = pbtc;
              }
            }
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
      v38 = v12;
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&rgpszAppIds, cAppIds);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
