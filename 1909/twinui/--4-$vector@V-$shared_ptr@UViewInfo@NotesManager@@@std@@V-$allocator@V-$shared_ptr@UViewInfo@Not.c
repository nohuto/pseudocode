/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DDA28
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DB788 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802E0B30 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802E2F40 (wil--details--functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F8D68 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FA1FC (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802FAC08 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FB548 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FB6A0 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FDDE4 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DBFB8 (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802F8AAC (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x180303218 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(__int64 a1, __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r12
  unsigned __int64 v7; // rcx
  __int64 *v8; // r15
  __int64 *v9; // rbx
  unsigned __int64 v10; // r13
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // rax
  __int64 *v13; // r13
  std::_Ref_count_base *v14; // rcx

  if ( (__int64 **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear();
      return a1;
    }
    v7 = ((char *)v5 - (char *)v4) >> 4;
    v8 = *(__int64 **)(a1 + 8);
    v9 = *(__int64 **)a1;
    v10 = ((__int64)v8 - *(_QWORD *)a1) >> 4;
    if ( v7 <= v10 )
    {
      if ( v4 != v5 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v9, v4);
          v9 += 2;
          v4 += 2;
        }
        while ( v4 != v5 );
        v8 = *(__int64 **)(a1 + 8);
      }
      while ( v9 != v8 )
      {
        v11 = (std::_Ref_count_base *)v9[1];
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        v9 += 2;
      }
      v12 = (_QWORD *)(*(_QWORD *)a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_19:
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    }
    if ( v7 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 4 )
    {
      v13 = &v4[2 * v10];
      if ( v4 != v13 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v9, v4);
          v9 += 2;
          v4 += 2;
        }
        while ( v4 != v13 );
        v8 = *(__int64 **)(a1 + 8);
        v5 = a2[1];
      }
      v12 = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
              v13,
              v5,
              v8);
      goto LABEL_19;
    }
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
        {
          v14 = (std::_Ref_count_base *)v9[1];
          if ( v14 )
            std::_Ref_count_base::_Decref(v14);
          v9 += 2;
        }
        while ( v9 != v8 );
        v9 = *(__int64 **)a1;
      }
      operator delete(v9);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(
                            a1,
                            ((char *)a2[1] - (char *)*a2) >> 4) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                *a2,
                                a2[1],
                                *(_QWORD **)a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(a1);
        throw;
      }
    }
  }
  return a1;
}
