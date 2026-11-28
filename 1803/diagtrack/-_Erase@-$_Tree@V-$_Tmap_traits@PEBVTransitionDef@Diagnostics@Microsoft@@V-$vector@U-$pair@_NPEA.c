/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800F41A8
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800F41A8 (-_Erase@-$_Tree@V-$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEA.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800F43DC (-erase@-$_Tree@V-$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEAV.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800F41A8 (-_Erase@-$_Tree@V-$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEA.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<Microsoft::Diagnostics::TransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::TransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx
  char *i; // rdi
  char *v5; // rcx

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<Microsoft::Diagnostics::TransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::TransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    v5 = (char *)*((_QWORD *)v2 + 5);
    i = *(char **)i;
    if ( v5 )
    {
      std::_Deallocate(v5, (__int64)(*((_QWORD *)v2 + 7) - (_QWORD)v5) >> 4, 0x10uLL);
      *((_QWORD *)v2 + 5) = 0LL;
      *((_QWORD *)v2 + 6) = 0LL;
      *((_QWORD *)v2 + 7) = 0LL;
    }
    std::_Deallocate(v2, 1uLL, 0x40uLL);
  }
}
