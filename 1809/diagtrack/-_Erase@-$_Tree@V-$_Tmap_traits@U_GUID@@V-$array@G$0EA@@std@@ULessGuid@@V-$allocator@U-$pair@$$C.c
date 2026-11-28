/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x1801AE8F8
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x1801AE8F8 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$C.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1801AEA90 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CB.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x1801AE8F8 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$C.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rbx
  _QWORD *v4; // rdi

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0xB0);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
