/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C0CD0
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802BE928 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802C38F0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802C5CC0 (wil--details--functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802D97D8 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802DAC98 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802DB6A4 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802DC01C (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802DC174 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802DE900 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18027ABD8 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BF20C (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAA_N_K@Z @ 0x1802D9510 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(__int64 *a1, __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r12
  __int64 *v7; // r15
  __int64 *v8; // rbx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // rax
  __int64 *v13; // r13
  std::_Ref_count_base *v14; // rcx

  if ( a1 != (__int64 *)a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(a1);
      return a1;
    }
    v7 = (__int64 *)a1[1];
    v8 = (__int64 *)*a1;
    v9 = ((__int64)v7 - *a1) >> 4;
    v10 = ((char *)v5 - (char *)v4) >> 4;
    if ( v10 <= v9 )
    {
      if ( v4 != v5 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v8, v4);
          v8 += 2;
          v4 += 2;
        }
        while ( v4 != v5 );
        v7 = (__int64 *)a1[1];
      }
      while ( v8 != v7 )
      {
        v11 = (std::_Ref_count_base *)v8[1];
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        v8 += 2;
      }
      v12 = (_QWORD *)(*a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_19:
      a1[1] = (__int64)v12;
      return a1;
    }
    if ( v10 <= (a1[2] - (__int64)v8) >> 4 )
    {
      v13 = &v4[2 * v9];
      if ( v4 != v13 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v8, v4);
          v8 += 2;
          v4 += 2;
        }
        while ( v4 != v13 );
        v7 = (__int64 *)a1[1];
        v5 = a2[1];
      }
      v12 = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
              v13,
              v5,
              v7);
      goto LABEL_19;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        do
        {
          v14 = (std::_Ref_count_base *)v8[1];
          if ( v14 )
            std::_Ref_count_base::_Decref(v14);
          v8 += 2;
        }
        while ( v8 != v7 );
        v8 = (__int64 *)*a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
                            a1,
                            ((char *)a2[1] - (char *)*a2) >> 4) )
    {
      try
      {
        a1[1] = (__int64)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                           *a2,
                           a2[1],
                           (_QWORD *)*a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
