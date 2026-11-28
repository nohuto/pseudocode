/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x18024A0CC
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x18024A1CC (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FE610 (--$_Uninit_move@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 */

void __fastcall std::vector<std::shared_ptr<MenuSection>>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  std::_Ref_count_base **v4; // rsi
  std::_Ref_count_base **v5; // r12
  std::_Ref_count_base **v6; // rbx
  unsigned __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base **v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (std::_Ref_count_base **)operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>,std::shared_ptr<NotesManager::ViewInfo>>(
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(std::_Ref_count_base ***)(a1 + 8);
  v6 = *(std::_Ref_count_base ***)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = v6[1];
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = *(std::_Ref_count_base ***)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
