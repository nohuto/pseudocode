/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x180273B28
 * Callers:
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x180264150 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA928 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800AA9D8 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180262114 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180270A20 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180274EE8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802792BC (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int *v12; // rcx
  unsigned int v13; // r9d
  int v15; // [rsp+48h] [rbp-29h] BYREF
  RTL_SRWLOCK *v16[2]; // [rsp+50h] [rbp-21h] BYREF
  unsigned int *v17; // [rsp+60h] [rbp-11h] BYREF
  std::_Ref_count_base *v18; // [rsp+68h] [rbp-9h]
  __int128 v19; // [rsp+70h] [rbp-1h] BYREF
  __int64 v20; // [rsp+80h] [rbp+Fh]
  _QWORD v21[8]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+67h] BYREF
  HWND v23; // [rsp+E0h] [rbp+6Fh] BYREF

  v23 = a2;
  v16[1] = (RTL_SRWLOCK *)-2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x247u,
    "Get Active Tools: for 0x%08x",
    (_DWORD)a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)v16, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this + 8,
    (__int64)&v22,
    (__int64)&v23);
  v7 = v22;
  if ( v22 != *((_QWORD *)this + 1) )
  {
    v8 = *(_DWORD *)(v22 + 64);
    v15 = 0;
    LODWORD(v22) = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v21, (__int64 **)(v7 + 40));
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                            v9,
                            (unsigned int)v21,
                            v8,
                            (unsigned int)&v15,
                            (__int64)&v22) )
    {
      v10 = (unsigned int)v22;
      v11 = v15;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x258u,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v8,
        v15,
        v22);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v17,
        (__int64 *)(v21[0] + 16LL * v11));
      v12 = v17;
      *a3 = *v17;
      v19 = 0LL;
      v20 = 0LL;
      MenuSection::GetTools(v12, &v19);
      v13 = *(_DWORD *)(168 * v10 + v19);
      *a4 = v13;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x25Eu,
        "Translated SectionId = %d, ItemId = %d",
        *a3,
        v13);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v19);
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v21);
  }
  SRWSharedLock::~SRWSharedLock(v16);
  return 0LL;
}
