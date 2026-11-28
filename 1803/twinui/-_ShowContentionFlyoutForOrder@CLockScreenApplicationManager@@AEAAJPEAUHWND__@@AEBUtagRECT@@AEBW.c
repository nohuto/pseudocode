/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x18021C5EC
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x18021C3C0 (-ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x18021C410 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180102F38 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x18021CA48 (WPP_SF_SS.c)
 *     WPP_SF_Sdd @ 0x18021CAEC (WPP_SF_Sdd.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x18021DB68 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1803CE95C (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1803D0C38 (-GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensiti.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x1803D1094 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        struct ILockScreenApplicationManager *a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  const wchar_t *v7; // r12
  struct ILockScreenApplicationManager *v8; // r13
  unsigned __int64 v9; // rbx
  int AppOrder; // edi
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int16 *v13; // r14
  int RegisteredAppsForPackage; // eax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // rdi
  int RegisteredTypesForApp; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int16 **v21; // rax
  __int64 v22; // rcx
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v24; // [rsp+28h] [rbp-51h]
  int v25; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v27; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-1h]
  __int64 v31; // [rsp+80h] [rbp+7h]
  __int64 v32; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v8 = a1;
  v26 = 2;
  v25 = 2;
  v9 = 0LL;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)&v25,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v26,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&v27,
               (unsigned __int16 **)&pv);
  if ( AppOrder < 0 )
    return (unsigned int)AppOrder;
  v25 = a7;
  v11 = 0LL;
  v12 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( v27 <= 0 )
    goto LABEL_46;
  if ( v27 > 2 )
  {
    if ( v27 == 3 )
    {
      v13 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a5);
      v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              &v29,
              1LL);
      v11 = v29;
      AppOrder = v20;
      v12 = v30;
      if ( v20 >= 0 )
      {
        v12 = v30 + 1;
        v30 = v12;
        v21 = (unsigned __int16 **)(v29 - 8 + 8 * v12);
        if ( v21 )
          *v21 = v13;
      }
      if ( AppOrder < 0 )
        goto LABEL_50;
      if ( v25 == -1 && (GetRegisteredTypesForApp(v13) & 2) != 0 )
        AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v22, 2LL, 0LL, v13, &v25);
      v13 = 0LL;
      goto LABEL_17;
    }
    if ( v27 == 4 )
    {
      v13 = (unsigned __int16 *)pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a5);
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   v8,
                                   v13,
                                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v29);
      v12 = v30;
      AppOrder = RegisteredAppsForPackage;
      v11 = v29;
      if ( RegisteredAppsForPackage < 0 )
        goto LABEL_50;
      v15 = 0;
      do
      {
        if ( v25 != -1 || v15 >= v12 )
          break;
        if ( (GetRegisteredTypesForApp(*(_QWORD *)(v11 + 8LL * v15)) & 2) != 0 )
          AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v16, 2LL, 0LL, *(_QWORD *)(v11 + 8LL * v15), &v25);
        ++v15;
      }
      while ( AppOrder >= 0 );
      v7 = a5;
      v8 = a1;
LABEL_17:
      if ( AppOrder >= 0 )
      {
        v26 = 0;
        if ( v12 )
        {
          v17 = 0LL;
          do
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
                *(const wchar_t **)(v11 + 8 * v17));
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v8 + 32LL))(
              v8,
              1LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            (*(void (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v8 + 32LL))(
              v8,
              2LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            v17 = ++v26;
          }
          while ( v26 < v12 );
          v7 = a5;
        }
        RegisteredTypesForApp = GetRegisteredTypesForApp(v7);
        v19 = *(_QWORD *)v8;
        v27 = RegisteredTypesForApp;
        AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, const wchar_t *, int, _DWORD))(v19 + 32))(
                     a1,
                     a6,
                     0LL,
                     v7,
                     v25,
                     0);
        if ( AppOrder < 0 )
          goto LABEL_48;
        if ( (a6 == 1 || a6 == 16) && (v27 & 2) == 0 )
          AppOrder = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, __int64, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                       a1,
                       2LL,
                       0LL,
                       v7,
                       -1,
                       0);
        if ( AppOrder < 0 )
        {
LABEL_48:
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              14,
              (unsigned int)&WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
              (_DWORD)v7,
              v25,
              AppOrder);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          LODWORD(v24) = v25;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            &WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
            v7,
            v24);
        }
        goto LABEL_54;
      }
LABEL_50:
      if ( AppOrder != -2147023673
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_53a905c9298e308b13b3f28b800c8955_Traceguids,
          AppOrder);
      }
      goto LABEL_54;
    }
LABEL_46:
    v13 = (unsigned __int16 *)pv;
    AppOrder = -2147418113;
    goto LABEL_17;
  }
  v13 = (unsigned __int16 *)pv;
  AppOrder = -2147023673;
LABEL_54:
  CoTaskMemFree(v13);
  if ( v12 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v11 + 8 * v9++));
    while ( v9 < v12 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
  return (unsigned int)AppOrder;
}
