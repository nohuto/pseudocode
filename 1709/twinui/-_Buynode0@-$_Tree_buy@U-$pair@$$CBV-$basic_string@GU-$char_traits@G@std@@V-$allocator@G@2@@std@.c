/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x18029FD04
 * Callers:
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x180295CF8 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@@-$_Tre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::wstring const ,int>,void *> *__fastcall std::_Tree_buy<std::pair<std::wstring const,int>>::_Buynode0(
        std::_Tree_buy<std::pair<std::wstring const ,int>> *this)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x48uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = this->_Myhead;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = this->_Myhead;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = this->_Myhead;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return (std::_Tree_node<std::pair<std::wstring const ,int>,void *> *)v2;
}
