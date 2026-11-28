/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x180291E30
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180280708 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028CC88 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180290CF8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180290EBC (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180294F3C (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802999E0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // xmm1_8
  int v11; // ecx
  int Tools; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  int v16; // eax
  HWND v18; // [rsp+30h] [rbp-29h] BYREF
  int v19[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21; // [rsp+50h] [rbp-9h]
  _QWORD v22[11]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v22[3] = -2LL;
  v18 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x215u,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow(a3) && (HWND)GetModernAppWindow(a3) == a2 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)this,
      (__int64)v19,
      (__int64)&v18);
    v8 = *(_QWORD *)v19;
    if ( *(_QWORD *)v19 != *(_QWORD *)this )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        v22,
        (__int64 **)(*(_QWORD *)v19 + 40LL));
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v9,
                              (unsigned int)v22,
                              *(_DWORD *)(v8 + 76),
                              (unsigned int)&v18,
                              (__int64)v19) )
      {
        v10 = *(_QWORD *)(v8 + 76);
        v11 = *(_DWORD *)(v8 + 84);
        *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 84) = *(_DWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 64) = v10;
        *(_DWORD *)(v8 + 72) = v11;
        *a4 = 1;
        if ( (_DWORD)v18 )
        {
          v15 = (const unsigned __int16 *)((char *)this + 208);
          if ( *((_QWORD *)this + 29) >= 8uLL )
            v15 = *(const unsigned __int16 **)v15;
          v16 = MenuSection::Invoke(
                  *(MenuSection **)(v22[0] + 16LL * (unsigned int)v18),
                  *(unsigned int *)(168LL * (unsigned int)v19[0]
                                  + *(_QWORD *)(*(_QWORD *)(v22[0] + 16LL * (unsigned int)v18) + 8LL)),
                  v15);
          v13 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22D,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_17;
          }
        }
        else
        {
          v20 = 0LL;
          v21 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v8 + 40), (__int64)&v20);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 551LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
LABEL_17:
            std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v22);
            return v13;
          }
          LODWORD(v18) = *(_DWORD *)(168LL * (unsigned int)v19[0] + v20);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    *((InputGlobalToolHandler **)this + 32),
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v18,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 552LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x232u,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v8 + 64));
      }
      std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v22);
    }
  }
  return 0LL;
}
