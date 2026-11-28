/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x180051D5C
 * Callers:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180051BD0 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::wstring const ,int>,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const ,int>> > *this)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *result; // rax

  result = (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)operator new(0x48uLL);
  if ( !result )
    std::_Xbad_alloc();
  result->_Left = result;
  result->_Parent = result;
  result->_Right = result;
  *(_WORD *)&result->_Color = 257;
  return result;
}
