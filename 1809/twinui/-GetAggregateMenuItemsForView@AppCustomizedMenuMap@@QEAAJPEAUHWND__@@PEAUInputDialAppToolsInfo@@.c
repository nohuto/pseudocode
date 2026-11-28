/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802641E8 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802669C8 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180266AEC (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180267558 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180268EC4 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180273D00 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180276B28 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_bb6a575103cf6798ed27566e0bc0105f___ @ 0x1800AA858 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA928 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800AA9D8 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1800AB0B4 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AB1D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180111628 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180128DF4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x18023F378 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180243414 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 *     ?size@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ @ 0x1802621E0 (-size@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180262A9C (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180262E2C (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x1802698CC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18026F928 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180270A20 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18027182C (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180271EC4 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@$$QEAV01.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18027231C (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18027232C (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180274EE8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180276F4C (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180277AF0 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180277D5C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1802780FC (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1802787B4 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802792BC (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027A394 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x18027A910 (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?end@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@XZ @ 0x18027AC8C (-end@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x18027B4CC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027B4CC.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        RTL_SRWLOCK *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  RTL_SRWLOCK *AppId; // rax
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rdi
  const struct reg_FeatureDescriptor *v10; // rcx
  char v11; // di
  _QWORD *v12; // rax
  int Tools; // eax
  RTL_SRWLOCK *v14; // rbx
  const char *v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  bool v21; // r15
  RTL_SRWLOCK *v22; // rbx
  _QWORD *v23; // r12
  AppCustomizedMenuMap *v24; // rcx
  int active; // eax
  int v26; // edi
  RTL_SRWLOCK *v27; // rdi
  struct InputDialMenuItem **v28; // rax
  __int64 *v29; // r8
  const char *v30; // r9
  int v31; // ecx
  int v32; // eax
  int v33; // r9d
  RTL_SRWLOCK *v34; // rax
  __int64 *v35; // r14
  __int64 v36; // rbx
  _QWORD *v37; // rax
  _DWORD **v38; // rax
  _DWORD **v39; // r8
  _QWORD *v40; // rax
  unsigned __int64 v41; // rax
  unsigned int v42; // r9d
  __int64 v43; // rcx
  _QWORD *v44; // rax
  RTL_SRWLOCK *v45; // rbx
  _QWORD *v46; // r15
  __int64 v47; // rdx
  RTL_SRWLOCK *v48; // rdi
  const char *v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rcx
  AppCustomizedMenuMap *v52; // rcx
  RTL_SRWLOCK *i; // rdi
  struct InputDialMenuItem **v54; // rax
  __int64 *v55; // r8
  const char *v56; // r9
  int v57; // ecx
  int v58; // eax
  int v59; // r9d
  RTL_SRWLOCK *v60; // rax
  __int64 *v61; // r14
  __int64 v62; // rbx
  _QWORD *v63; // rax
  _DWORD **v64; // rax
  _DWORD **v65; // r8
  _QWORD *v66; // rax
  unsigned int v67; // ecx
  __int64 v68; // rax
  __int64 result; // rax
  RTL_SRWLOCK *v70; // [rsp+30h] [rbp-118h] BYREF
  RTL_SRWLOCK *v71; // [rsp+38h] [rbp-110h] BYREF
  __int64 v72; // [rsp+40h] [rbp-108h] BYREF
  __int64 v73; // [rsp+48h] [rbp-100h] BYREF
  _QWORD v74[2]; // [rsp+50h] [rbp-F8h] BYREF
  RTL_SRWLOCK *v75; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v76; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v77; // [rsp+78h] [rbp-D0h]
  __int128 v78; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+90h] [rbp-B8h]
  __int128 v80; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-A0h]
  _QWORD v82[3]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v83[8]; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v84[2]; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v85; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-58h]
  __int64 v87; // [rsp+F8h] [rbp-50h]
  __int64 v88; // [rsp+100h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v84[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x327u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v87 = 0LL;
  v88 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  std::vector<InputDialMenuItem>::operator=(a3, &v85);
  *((_DWORD *)a3 + 6) = v87;
  *((_BYTE *)a3 + 28) = BYTE4(v87);
  *((_QWORD *)a3 + 4) = v88;
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v85);
  *((_BYTE *)a3 + 28) = 1;
  LODWORD(v72) = -1;
  v80 = 0LL;
  v81 = 0LL;
  AppId = AppCustomizedMenuMap::GetAppId((__int64)this, (RTL_SRWLOCK *)&v85);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(
                        (__int64)this,
                        (__int64)AppId,
                        (__int64)&v72,
                        (__int64)&v80);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_87;
  }
  v9 = std::vector<InputDialMenuItem>::size(&v80);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x330u,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    v9);
  if ( EvaluateCurrentState(v10) )
  {
    v11 = 0;
    v78 = 0LL;
    v79 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v71, (struct wil::srwlock *)this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v70, a2);
    v12 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      &this[1],
                      &v75);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v70,
           v12) )
    {
      v11 = 1;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v85, (__int64 **)&v70[5]);
      Tools = MenuSection::GetTools(*(_QWORD *)v85, &v76);
      v8 = Tools;
      if ( Tools < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x345,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)Tools);
        InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)&v85);
        SRWSharedLock::~SRWSharedLock(&v71);
LABEL_7:
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
        std::vector<HWND__ *>::_Tidy((__int64)&v78);
        goto LABEL_87;
      }
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)&v85);
    }
    SRWSharedLock::~SRWSharedLock(&v71);
    if ( !v11 )
      goto LABEL_36;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
      &v76,
      &v71);
    std::vector<std::shared_ptr<MenuSection>>::end(&v76, &v70);
    v14 = v71;
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
              &v71,
              &v70) )
    {
      try
      {
        LODWORD(v73) = v14->Ptr;
        std::vector<int>::push_back((__int64 *)&v78, (unsigned int *)&v73);
        v14 += 21;
        v71 = v14;
      }
      catch ( ... )
      {
        LODWORD(v72) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x359,
                         (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v15);
        goto LABEL_13;
      }
    }
    std::vector<InputDialMenuItem>::clear((void ***)&v76);
    v17 = AppCustomizedMenuMap::_AddPerAppCustomTools(v16, &v80, &v76);
    v8 = v17;
    if ( v17 < 0 )
    {
      v18 = 863LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_7;
    }
    v17 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &v78);
    v8 = v17;
    if ( v17 < 0 )
    {
      v18 = 864LL;
      goto LABEL_17;
    }
    v17 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v19, &v78, &v76);
    v8 = v17;
    if ( v17 < 0 )
    {
      v18 = 865LL;
      goto LABEL_17;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v70, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v71, a2);
    v20 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      &this[1],
                      &v75);
    v21 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v71,
            v20);
    if ( v21 )
    {
      v22 = v71;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v82, (__int64 **)&v71[5]);
      v23 = (_QWORD *)v82[0];
      MenuSection::SetTools(*(_QWORD *)v82[0], &v76);
      active = AppCustomizedMenuMap::_ResetActiveToolIndex(v24, (struct InputDialCustomizedAppToolsInfo *)&v22[5]);
      v26 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x374,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)active);
        InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
        SRWExclusiveLock::~SRWExclusiveLock(&v70);
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
        std::vector<HWND__ *>::_Tidy((__int64)&v78);
LABEL_25:
        v8 = v26;
        goto LABEL_87;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
        v82,
        &v71);
      std::vector<std::shared_ptr<MenuSection>>::end(v82, &v75);
      v27 = v71;
      while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
                &v71,
                &v75) )
      {
        v85 = 0LL;
        v86 = 0LL;
        MenuSection::GetTools(v27->Ptr, &v85);
        std::vector<std::shared_ptr<MenuSection>>::end(a3, &v73);
        std::vector<std::shared_ptr<MenuSection>>::end(&v85, v84);
        v28 = (struct InputDialMenuItem **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                                             &v85,
                                             v83);
        try
        {
          std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
            (__int64 *)a3,
            v74,
            v73,
            *v28,
            *v29);
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          v27 += 2;
          v71 = v27;
        }
        catch ( ... )
        {
          LODWORD(v72) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37F,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v30);
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
          SRWExclusiveLock::~SRWExclusiveLock(&v70);
LABEL_13:
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          std::vector<HWND__ *>::_Tidy((__int64)&v78);
          goto LABEL_14;
        }
      }
      if ( std::vector<InputDialMenuItem>::size(a3) )
      {
        if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                v31,
                                (unsigned int)v82,
                                v22[8].Ptr,
                                (unsigned int)&v73,
                                (__int64)&v75)
          && (_DWORD)v73 )
        {
          std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
            v74,
            (__int64 *)v22[5].Ptr + 2 * (unsigned int)v73);
          *((_QWORD *)a3 + 4) = *(_QWORD *)(v74[0] + 56LL);
          *((_BYTE *)a3 + 28) = 0;
          std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v74);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x384u,
          "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
        std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v80);
        MenuSection::SetTools(*v23, &v80);
        v22[8].Ptr = 0LL;
        LODWORD(v22[9].Ptr) = 0;
        v74[0] = 0LL;
        *(PVOID *)((char *)&v22[9].Ptr + 4) = 0LL;
        HIDWORD(v22[10].Ptr) = 0;
      }
      *((_DWORD *)a3 + 6) = v22[8].Ptr;
      v32 = std::vector<InputDialMenuItem>::size(a3);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x399u,
        "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
        v32,
        v33);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v70);
    if ( !v21 )
    {
LABEL_36:
      std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v80);
      *((_DWORD *)a3 + 6) = 0;
      LODWORD(v73) = -1;
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v71, this + 33);
      v34 = AppCustomizedMenuMap::GetAppId((__int64)this, (RTL_SRWLOCK *)&v85);
      v35 = (__int64 *)&this[34];
      v36 = *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
               v35,
               v74,
               v34);
      v70 = (RTL_SRWLOCK *)v36;
      std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v85);
      v37 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                        v35,
                        v74);
      if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
             &v70,
             v37) )
      {
        LODWORD(v73) = *(_DWORD *)(v36 + 64);
        std::vector<std::shared_ptr<MenuSection>>::end(&v80, v74);
        v38 = (_DWORD **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                           &v80,
                           v83);
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_bb6a575103cf6798ed27566e0bc0105f___(
          &v70,
          *v38,
          *v39,
          &v73);
        v40 = (_QWORD *)std::vector<std::shared_ptr<MenuSection>>::end(&v80, v74);
        if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
               &v70,
               v40) )
        {
          LODWORD(v73) = v72;
          std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
            v35,
            v74,
            v36);
        }
      }
      else
      {
        LODWORD(v73) = v72;
      }
      SRWExclusiveLock::~SRWExclusiveLock(&v71);
      v41 = std::vector<InputDialMenuItem>::size(&v80);
      if ( v41 )
      {
        v43 = 0LL;
        while ( (_DWORD)v73 != *(_DWORD *)(168 * v43 + v80) )
        {
          v43 = ++v42;
          if ( v42 >= v41 )
            goto LABEL_46;
        }
        *((_DWORD *)a3 + 6) = v42;
      }
    }
LABEL_46:
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    std::vector<HWND__ *>::_Tidy((__int64)&v78);
LABEL_84:
    if ( *((unsigned int *)a3 + 6) >= (unsigned __int64)std::vector<InputDialMenuItem>::size(a3) )
      *((_DWORD *)a3 + 6) = 0;
    v8 = 0;
    goto LABEL_87;
  }
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v71, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v70, a2);
  v44 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                    &this[1],
                    v74);
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
          &v70,
          v44) )
  {
    std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v80);
    *((_DWORD *)a3 + 6) = 0;
    LODWORD(v73) = -1;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v75, this + 33);
    v60 = AppCustomizedMenuMap::GetAppId((__int64)this, (RTL_SRWLOCK *)&v85);
    v61 = (__int64 *)&this[34];
    v62 = *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
             v61,
             v74,
             v60);
    v70 = (RTL_SRWLOCK *)v62;
    std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v85);
    v63 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      v61,
                      v74);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v70,
           v63) )
    {
      LODWORD(v73) = *(_DWORD *)(v62 + 64);
      std::vector<std::shared_ptr<MenuSection>>::end(&v80, v74);
      v64 = (_DWORD **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                         &v80,
                         v83);
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_bb6a575103cf6798ed27566e0bc0105f___(
        &v70,
        *v64,
        *v65,
        &v73);
      v66 = (_QWORD *)std::vector<std::shared_ptr<MenuSection>>::end(&v80, v74);
      if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
             &v70,
             v66) )
      {
        LODWORD(v73) = v72;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          v61,
          v74,
          v62);
      }
    }
    else
    {
      LODWORD(v73) = v72;
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v75);
    v67 = 0;
    if ( v9 )
    {
      v68 = 0LL;
      while ( (_DWORD)v73 != *(_DWORD *)(168 * v68 + v80) )
      {
        v68 = ++v67;
        if ( v67 >= v9 )
          goto LABEL_83;
      }
      *((_DWORD *)a3 + 6) = v67;
    }
LABEL_83:
    SRWExclusiveLock::~SRWExclusiveLock(&v71);
    goto LABEL_84;
  }
  v45 = v70;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v82, (__int64 **)&v70[5]);
  v78 = 0LL;
  v79 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v46 = (_QWORD *)v82[0];
  v26 = MenuSection::GetTools(*(_QWORD *)v82[0], &v76);
  if ( v26 < 0 )
  {
    v47 = 996LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v26);
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    std::vector<HWND__ *>::_Tidy((__int64)&v78);
    InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
    SRWExclusiveLock::~SRWExclusiveLock(&v71);
    goto LABEL_25;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
    &v76,
    &v70);
  std::vector<std::shared_ptr<MenuSection>>::end(&v76, &v75);
  v48 = v70;
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v70,
            &v75) )
  {
    try
    {
      LODWORD(v72) = v48->Ptr;
      std::vector<int>::push_back((__int64 *)&v78, (unsigned int *)&v72);
      v48 += 21;
      v70 = v48;
    }
    catch ( ... )
    {
      LODWORD(v72) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x3EC,
                       (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                       v49);
      goto LABEL_54;
    }
  }
  std::vector<InputDialMenuItem>::clear((void ***)&v76);
  v26 = AppCustomizedMenuMap::_AddPerAppCustomTools(v50, &v80, &v76);
  if ( v26 < 0 )
  {
    v47 = 1009LL;
    goto LABEL_50;
  }
  v26 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &v78);
  if ( v26 < 0 )
  {
    v47 = 1010LL;
    goto LABEL_50;
  }
  v26 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v51, &v78, &v76);
  if ( v26 < 0 )
  {
    v47 = 1012LL;
    goto LABEL_50;
  }
  MenuSection::SetTools(*v46, &v76);
  v26 = AppCustomizedMenuMap::_ResetActiveToolIndex(v52, (struct InputDialCustomizedAppToolsInfo *)&v45[5]);
  if ( v26 < 0 )
  {
    v47 = 1020LL;
    goto LABEL_50;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
    v82,
    &v70);
  std::vector<std::shared_ptr<MenuSection>>::end(v82, &v75);
  for ( i = v70; ; v70 = i )
  {
    if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v70,
            &v75) )
    {
      if ( std::vector<InputDialMenuItem>::size(a3) )
      {
        if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                v57,
                                (unsigned int)v82,
                                v45[8].Ptr,
                                (unsigned int)&v72,
                                (__int64)&v75)
          && (_DWORD)v72 )
        {
          std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
            v74,
            (__int64 *)v45[5].Ptr + 2 * (unsigned int)v72);
          *((_QWORD *)a3 + 4) = *(_QWORD *)(v74[0] + 56LL);
          *((_BYTE *)a3 + 28) = 0;
          std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v74);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x40Cu,
          "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
        std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v80);
        MenuSection::SetTools(*v46, &v80);
        v45[8].Ptr = 0LL;
        LODWORD(v45[9].Ptr) = 0;
        v74[0] = 0LL;
        *(PVOID *)((char *)&v45[9].Ptr + 4) = 0LL;
        HIDWORD(v45[10].Ptr) = 0;
      }
      *((_DWORD *)a3 + 6) = v45[8].Ptr;
      v58 = std::vector<InputDialMenuItem>::size(a3);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x421u,
        "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
        v58,
        v59);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      std::vector<HWND__ *>::_Tidy((__int64)&v78);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
      goto LABEL_83;
    }
    v85 = 0LL;
    v86 = 0LL;
    MenuSection::GetTools(i->Ptr, &v85);
    std::vector<std::shared_ptr<MenuSection>>::end(a3, &v72);
    try
    {
      std::vector<std::shared_ptr<MenuSection>>::end(&v85, v74);
      v54 = (struct InputDialMenuItem **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                                           &v85,
                                           v83);
      std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        (__int64 *)a3,
        v84,
        v72,
        *v54,
        *v55);
    }
    catch ( ... )
    {
      LODWORD(v72) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x407,
                       (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                       v56);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
LABEL_54:
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      std::vector<HWND__ *>::_Tidy((__int64)&v78);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v82);
      SRWExclusiveLock::~SRWExclusiveLock(&v71);
LABEL_14:
      v8 = v72;
LABEL_87:
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      result = v8;
    }
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    i += 2;
  }
}
