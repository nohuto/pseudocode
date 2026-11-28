/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x180088708
 * Callers:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180086120 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::wstring const ,int>,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const ,int>> > *this)
{
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *result; // rax

  result = (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)operator new(0x48uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    result->_Left = result;
    if ( result != (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)-8LL )
      result->_Parent = result;
    if ( result != (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)-16LL )
      result->_Right = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *(_WORD *)&result->_Color = 257;
  return result;
}
