/*
 * XREFs of ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800756B0
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180364CD4 (-_Init@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAPEBU1@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@PEBU1@@std@@YAPEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAPEBU1@00AEAU?$_Wrap_alloc@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001F37C (--$_Uninit_move@PEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAPEBU1@V-$allocat.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *a4)
{
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **v6; // rbx
  signed __int64 v7; // r14
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **v8; // [rsp+20h] [rbp-28h]
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+28h] [rbp-20h]
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **v10; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **)operator new(8 * _Count), (v10 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * *,IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * *,std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>,IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>(
      (const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **)this->_Myfirst,
      (const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **)this->_Mylast,
      v6,
      a4,
      v8,
      v9);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v7 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&v6[_Count];
  this->_Mylast = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&v6[v7];
  this->_Myfirst = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)v6;
}
