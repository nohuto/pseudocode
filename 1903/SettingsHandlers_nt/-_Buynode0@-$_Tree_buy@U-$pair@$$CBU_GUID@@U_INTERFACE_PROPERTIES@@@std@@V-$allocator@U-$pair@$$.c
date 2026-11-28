/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x1801FE9F4
 * Callers:
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x1801FD0DC (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x88uLL);
  if ( !result )
    std::_Xbad_alloc();
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
