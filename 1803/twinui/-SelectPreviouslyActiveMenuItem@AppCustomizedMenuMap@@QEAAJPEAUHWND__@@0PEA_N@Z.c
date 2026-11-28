/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802048EC
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801F2B58 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1801F7258 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801FF8E8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18020371C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x1802039A8 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180207A68 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18020A674 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18020C8BC (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18023D7F4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        InputGlobalToolHandler **this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // ecx
  __int64 v12; // xmm1_8
  int v13; // ecx
  int Tools; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  int v18; // eax
  HWND v20; // [rsp+30h] [rbp-29h] BYREF
  int v21[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v22; // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  std::_Ref_count_base **v24[11]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v24[3] = (std::_Ref_count_base **)-2LL;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x215u,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow(a3, v8, v9) && (HWND)GetModernAppWindow(a3) == a2 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      this,
      v21,
      &v20);
    v10 = *(_QWORD *)v21;
    if ( *(InputGlobalToolHandler **)v21 != *this )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        v24,
        (__int64 **)(*(_QWORD *)v21 + 40LL));
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v11,
                              (unsigned int)v24,
                              *(_DWORD *)(v10 + 76),
                              (unsigned int)&v20,
                              (__int64)v21) )
      {
        v12 = *(_QWORD *)(v10 + 76);
        v13 = *(_DWORD *)(v10 + 84);
        *(_QWORD *)(v10 + 76) = *(_QWORD *)(v10 + 64);
        *(_DWORD *)(v10 + 84) = *(_DWORD *)(v10 + 72);
        *(_QWORD *)(v10 + 64) = v12;
        *(_DWORD *)(v10 + 72) = v13;
        *a4 = 1;
        if ( (_DWORD)v20 )
        {
          v17 = (const unsigned __int16 *)(this + 26);
          if ( (unsigned __int64)this[29] >= 8 )
            v17 = *(const unsigned __int16 **)v17;
          v18 = MenuSection::Invoke(
                  v24[0][2 * (unsigned int)v20],
                  *(unsigned int *)(168LL * (unsigned int)v21[0] + *((_QWORD *)v24[0][2 * (unsigned int)v20] + 1)),
                  v17);
          v15 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              557LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_17;
          }
        }
        else
        {
          v22 = 0LL;
          v23 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v10 + 40), (__int64)&v22);
          v15 = Tools;
          if ( Tools < 0 )
          {
            v16 = 551LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v16,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::_Tidy((__int64)&v22);
LABEL_17:
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v24);
            return v15;
          }
          LODWORD(v20) = *(_DWORD *)(168LL * (unsigned int)v21[0] + v22);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    this[32],
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v20,
                    1);
          v15 = Tools;
          if ( Tools < 0 )
          {
            v16 = 552LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((__int64)&v22);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x232u,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v10 + 64));
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v24);
    }
  }
  return 0LL;
}
