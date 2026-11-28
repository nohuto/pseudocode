/*
 * XREFs of _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_9b5896f43dafc12d7ced33639852f8ce_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1800DE8B0 (--$LambdaEnumWindowsProc@V_lambda_9b5896f43dafc12d7ced33639852f8ce_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x18000A5CC (-_End@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@K.c)
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052A90 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052B20 (-IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1800DEA78 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 *     ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800DEF60 (-IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800DEFF0 (-IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800DFC94 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800DFD14 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
char __fastcall lambda_9b5896f43dafc12d7ced33639852f8ce_::operator()(HWND__ **window, HWND__ *a2)
{
  RudeWindowWin32Functions *v3; // rcx
  __int64 (*IsWindowVisible)(void); // rax
  int v5; // eax
  RudeWindowWin32Functions *v7; // rcx
  bool (__fastcall *IsWindowMinimized)(RudeWindowWin32Functions *, HWND__ *); // rax
  RudeWindowWin32Functions *v10; // rcx
  bool (__fastcall *IsHolographic)(RudeWindowWin32Functions *, HWND__ *); // rax
  HWND__ *v13; // rsi
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *v14; // rdi
  unsigned __int64 v15; // r14
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *v16; // rax
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Myhead; // r10
  IObjectArray *v18; // r11
  RudeWindowWin32Functions *v19; // rcx
  bool (__fastcall *IsAppWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  bool v21; // al
  CGlobalRudeWindowManager::MonitorRudeWindowData *v22; // rax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v23; // rdi
  HWND__ *v24; // [rsp+78h] [rbp+10h] BYREF
  HMONITOR__ *windowMonitor; // [rsp+80h] [rbp+18h] BYREF

  v24 = a2;
  v3 = (RudeWindowWin32Functions *)*((_QWORD *)*window + 96);
  IsWindowVisible = (__int64 (*)(void))v3->IsWindowVisible;
  if ( (char *)IsWindowVisible == (char *)RudeWindowWin32Functions::IsWindowVisible )
    v5 = RudeWindowWin32Functions::IsWindowVisible(v3, a2);
  else
    v5 = IsWindowVisible();
  if ( !v5 || CGlobalRudeWindowManager::IsWindowCloaked((CGlobalRudeWindowManager *)*window, v24) )
    return 1;
  v7 = (RudeWindowWin32Functions *)*((_QWORD *)*window + 96);
  IsWindowMinimized = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v7->IsWindowMinimized;
  if ( IsWindowMinimized == RudeWindowWin32Functions::IsWindowMinimized
     ? RudeWindowWin32Functions::IsWindowMinimized(v7, v24)
     : IsWindowMinimized(v7, v24) )
  {
    return 1;
  }
  v10 = (RudeWindowWin32Functions *)*((_QWORD *)*window + 96);
  IsHolographic = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v10->IsHolographic;
  if ( IsHolographic == RudeWindowWin32Functions::IsHolographic
     ? RudeWindowWin32Functions::IsHolographic(v10, v24)
     : IsHolographic(v10, v24) )
  {
    return 1;
  }
  v13 = *window;
  v14 = (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)(*window + 156);
  v15 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
          v14,
          (HMONITOR__ *const *)&v24);
  while ( 1 )
  {
    v16 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_End(
            v14,
            (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&windowMonitor,
            v15);
    if ( Myhead == v16->_Ptr )
      break;
    if ( v18 == (IObjectArray *)Myhead->_Myval.first )
      goto LABEL_15;
  }
  Myhead = v14->_List._Myhead;
LABEL_15:
  if ( Myhead != v14->_List._Myhead )
  {
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___(
      (RudeWindowTraceLogging::CalculateRudeWindows *)v13,
      window[2],
      v18,
      *(const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce>::()::__l28::<lambda_e1e6774f879ede5ffad7318a49d7288b> **)window[3]);
    return 1;
  }
  v19 = (RudeWindowWin32Functions *)*((_QWORD *)v13 + 96);
  IsAppWindow = v19->IsAppWindow;
  if ( (char *)IsAppWindow == (char *)RudeWindowWin32Functions::IsAppWindow )
    v21 = RudeWindowWin32Functions::IsAppWindow(v19, (HWND)v18);
  else
    v21 = IsAppWindow(v19, (HWND__ *)v18);
  if ( !v21
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 96) + 144LL))(
         *((_QWORD *)*window + 96),
         v24) )
  {
    return 1;
  }
  windowMonitor = (HMONITOR__ *)(*(__int64 (__fastcall **)(_QWORD, HWND__ *, _QWORD))(**((_QWORD **)*window + 96) + 112LL))(
                                  *((_QWORD *)*window + 96),
                                  v24,
                                  0LL);
  if ( !windowMonitor )
    return 1;
  v22 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
          (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)window[1],
          &windowMonitor);
  v23 = v22;
  if ( v22->rudeness == Unknown )
  {
    if ( v22->topWindow )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 96) + 32LL))(
              *((_QWORD *)*window + 96),
              v24) )
        v23->rudeness = StartList;
    }
    else
    {
      v22->topWindow = v24;
    }
    return 1;
  }
  return 1;
}
