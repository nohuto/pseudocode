/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18003E51C
 * Callers:
 *     ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18003E578 (--$_Buynode@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::string const ,std::string >,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,std::string>>::_Buynode0(
        std::_Tree_buy<std::pair<std::string const ,std::string >> *this)
{
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> **v2; // rdx

  v2 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> **)operator new(0x60uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<std::string const ,std::string >,void *> **)-8LL )
      v2[1] = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<std::string const ,std::string >,void *> **)-16LL )
      v2[2] = this->_Myhead;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v2;
}
