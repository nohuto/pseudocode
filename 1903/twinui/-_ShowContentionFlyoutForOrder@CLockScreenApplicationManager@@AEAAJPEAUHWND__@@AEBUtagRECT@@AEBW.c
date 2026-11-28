/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1802A7D30 (-ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A7D80 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1802A83E0 (WPP_SF_SS.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x1802A8510 (WPP_SF_Sdd.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A96C0 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180434CF4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804370CC (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180437538 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        CLockScreenApplicationManager *this,
        HWND__ *hwndOwner,
        const tagRECT *rcLocation,
        const LSAM_DOCK_LOCATION *dock,
        wchar_t *pszContentionAppId,
        unsigned int lsac,
        LSAF_SELECTION_TYPE uiSetAtOrder)
{
  const wchar_t *v7; // r12
  CLockScreenApplicationManager *v8; // r13
  unsigned __int64 v9; // rbx
  int AppOrder; // edi
  BUCKET **v11; // r8
  unsigned __int64 celem; // r15
  unsigned __int64 parrayT; // rsi
  wchar_t **parray; // r14
  int RegisteredAppsForPackage; // eax
  unsigned int v16; // r12d
  CLockScreenApplicationManagerBase *v17; // rcx
  __int64 v18; // rdi
  LOCK_SCREEN_APPLICATION_CAPABILITIES RegisteredTypesForApp; // eax
  ILockScreenApplicationManager v20; // rcx
  int v21; // eax
  wchar_t ***v22; // rax
  CLockScreenApplicationManagerBase *v23; // rcx
  LSAF_SELECTION_TYPE lsafst; // [rsp+58h] [rbp-21h] BYREF
  LOCK_SCREEN_APPLICATION_CAPABILITIES v26; // [rsp+5Ch] [rbp-1Dh] BYREF
  wchar_t *pszSelectedItem; // [rsp+60h] [rbp-19h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray rgAppIdsToRemove; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]

  v7 = pszContentionAppId;
  v8 = this;
  v26 = LSAC_BADGE;
  lsafst = LSAFST_REMOVE_SELECTION;
  v9 = 0LL;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               hwndOwner,
               (const LSAF_FLYOUT_TYPE *)&lsafst,
               rcLocation,
               dock,
               &v26,
               pszContentionAppId,
               1,
               (LSAF_SELECTION_TYPE *)&pszSelectedItem,
               (wchar_t **)&rgAppIdsToRemove);
  if ( AppOrder < 0 )
    return (unsigned int)AppOrder;
  lsafst = uiSetAtOrder;
  celem = 0LL;
  parrayT = 0LL;
  memset(&rgAppIdsToRemove._celem, 0, 24);
  v29 = 0LL;
  if ( (int)pszSelectedItem <= 0 )
    goto LABEL_46;
  if ( (int)pszSelectedItem > 2 )
  {
    if ( (_DWORD)pszSelectedItem == 3 )
    {
      parray = rgAppIdsToRemove._parray;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
          (const wchar_t *)rgAppIdsToRemove._parray,
          pszContentionAppId);
      v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&rgAppIdsToRemove._celem,
              1uLL,
              v11);
      celem = rgAppIdsToRemove._celem;
      AppOrder = v21;
      parrayT = (unsigned __int64)rgAppIdsToRemove._parrayT;
      if ( v21 >= 0 )
      {
        parrayT = (unsigned __int64)rgAppIdsToRemove._parrayT + 1;
        rgAppIdsToRemove._parrayT = (wchar_t **)parrayT;
        v22 = (wchar_t ***)(rgAppIdsToRemove._celem - 8 + 8 * parrayT);
        if ( v22 )
          *v22 = parray;
      }
      if ( AppOrder < 0 )
        goto LABEL_50;
      if ( lsafst == -1 && (GetRegisteredTypesForApp((const wchar_t *)parray) & 2) != 0 )
        AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                     v23,
                     LSAC_BADGE,
                     0LL,
                     (const wchar_t *)parray,
                     (unsigned int *)&lsafst);
      parray = 0LL;
      goto LABEL_17;
    }
    if ( (_DWORD)pszSelectedItem == 4 )
    {
      parray = rgAppIdsToRemove._parray;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
          (const wchar_t *)rgAppIdsToRemove._parray,
          pszContentionAppId);
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   v8,
                                   (const wchar_t *)parray,
                                   (CSimpleCaseInsensitiveOrdinalStringArray *)&rgAppIdsToRemove._celem);
      parrayT = (unsigned __int64)rgAppIdsToRemove._parrayT;
      AppOrder = RegisteredAppsForPackage;
      celem = rgAppIdsToRemove._celem;
      if ( RegisteredAppsForPackage < 0 )
        goto LABEL_50;
      v16 = 0;
      do
      {
        if ( lsafst != -1 || v16 >= parrayT )
          break;
        if ( (GetRegisteredTypesForApp(*(const wchar_t **)(celem + 8LL * v16)) & 2) != 0 )
          AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                       v17,
                       LSAC_BADGE,
                       0LL,
                       *(const wchar_t **)(celem + 8LL * v16),
                       (unsigned int *)&lsafst);
        ++v16;
      }
      while ( AppOrder >= 0 );
      v7 = pszContentionAppId;
      v8 = this;
LABEL_17:
      if ( AppOrder >= 0 )
      {
        v26 = LSAC_NONE;
        if ( parrayT )
        {
          v18 = 0LL;
          do
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
                *(const _GUID **)(celem + 8 * v18));
            v8->SetRegisteredApp(v8, LSAC_TILE, 0LL, *(const wchar_t **)(celem + 8 * v18), -1u, 1);
            v8->SetRegisteredApp(v8, LSAC_BADGE, 0LL, *(const wchar_t **)(celem + 8 * v18), -1u, 1);
            v18 = (unsigned int)++v26;
          }
          while ( (unsigned int)v26 < parrayT );
          v7 = pszContentionAppId;
        }
        RegisteredTypesForApp = GetRegisteredTypesForApp(v7);
        v20.__vftable = (ILockScreenApplicationManager_vtbl *)v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>::Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout> >::CLockScreenApplicationManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::ILockScreenApplicationManager::IUnknown::__vftable;
        LODWORD(pszSelectedItem) = RegisteredTypesForApp;
        AppOrder = v20.SetRegisteredApp(this, (LOCK_SCREEN_APPLICATION_CAPABILITIES)lsac, 0LL, v7, lsafst, 0);
        if ( AppOrder < 0 )
          goto LABEL_48;
        if ( (lsac == 1 || lsac == 16) && ((unsigned __int8)pszSelectedItem & 2) == 0 )
          AppOrder = this->SetRegisteredApp(this, LSAC_BADGE, 0LL, v7, -1u, 0);
        if ( AppOrder < 0 )
        {
LABEL_48:
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xEu,
              WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
              v7,
              lsafst,
              AppOrder);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
            v7,
            lsafst);
        }
        goto LABEL_54;
      }
LABEL_50:
      if ( AppOrder != -2147023673
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, WPP_53a905c9298e308b13b3f28b800c8955_Traceguids, AppOrder);
      }
      goto LABEL_54;
    }
LABEL_46:
    parray = rgAppIdsToRemove._parray;
    AppOrder = -2147418113;
    goto LABEL_17;
  }
  parray = rgAppIdsToRemove._parray;
  AppOrder = -2147023673;
LABEL_54:
  CoTaskMemFree(parray);
  if ( parrayT )
  {
    do
      CoTaskMemFree(*(LPVOID *)(celem + 8 * v9++));
    while ( v9 < parrayT );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgAppIdsToRemove._celem);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgAppIdsToRemove._celem);
  return (unsigned int)AppOrder;
}
