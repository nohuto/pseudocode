/*
 * XREFs of ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180273670
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180263338 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180276584 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA928 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800AA9D8 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1800AB0B4 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18012A860 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180262114 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180262A9C (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18027231C (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180277F70 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x18027A910 (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::EnsureGlobalToolsEntry(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // r15
  _QWORD *v5; // rax
  bool v6; // bl
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  int GlobalToolsForApp; // eax
  __int64 v18; // rdx
  _BYTE v19[8]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  _QWORD v22[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  HWND v24; // [rsp+B8h] [rbp+38h] BYREF
  RTL_SRWLOCK *v25; // [rsp+C0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v26; // [rsp+C8h] [rbp+48h] BYREF

  v24 = a2;
  v4 = this + 1;
  if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)this) )
  {
    wil::srwlock::lock_exclusive(this, &v26);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x17Au,
      "EnsureGlobalToolsEntry: for 0x%08x",
      (_DWORD)a2);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)v4,
      (__int64)&v25,
      (__int64)&v24);
    v15 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      v4,
                      v19);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
           &v25,
           v15) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x17Fu,
        "Creating new Global section");
      v20 = 0LL;
      v21 = 0LL;
      LODWORD(v25) = -1;
      v16 = std::wstring::wstring(v22, (void *)L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(
                            (__int64)this,
                            (__int64)v16,
                            (__int64)&v25,
                            (__int64)&v20);
      v9 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v18 = 388LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
LABEL_19:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
        return v9;
      }
      GlobalToolsForApp = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(this, a2, &v20);
      v9 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v18 = 391LL;
        goto LABEL_16;
      }
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    }
    v9 = 0;
    goto LABEL_19;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x155u,
    "EnsureGlobalToolsEntry: for 0x%08x",
    (_DWORD)a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v26, (struct wil::srwlock *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)v4,
    (__int64)&v25,
    (__int64)&v24);
  v5 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                   v4,
                   v19);
  v6 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
         &v25,
         v5);
  SRWSharedLock::~SRWSharedLock(&v26);
  if ( !v6 )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x162u,
    "Creating new Global section");
  v20 = 0LL;
  v21 = 0LL;
  LODWORD(v25) = -1;
  v7 = std::wstring::wstring(v22, (void *)L"Global");
  v8 = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, (__int64)v7, (__int64)&v25, (__int64)&v20);
  v9 = v8;
  if ( v8 >= 0 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v25, this);
    v10 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      v4,
                      &v26);
    v12 = std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
            v11,
            (__int64)v19,
            (__int64)&v24);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
           v12,
           v10) )
    {
      v13 = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(this, a2, &v20);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16F,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v13);
        SRWExclusiveLock::~SRWExclusiveLock(&v25);
        goto LABEL_8;
      }
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v25);
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x167,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v8);
LABEL_8:
  std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
  return v9;
}
