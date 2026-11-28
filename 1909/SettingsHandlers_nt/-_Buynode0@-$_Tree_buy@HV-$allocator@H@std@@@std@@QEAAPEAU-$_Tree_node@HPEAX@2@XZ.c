/*
 * XREFs of ?_Buynode0@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ @ 0x180086728
 * Callers:
 *     ??$_Buynode@AEBH@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@1@AEBH@Z @ 0x18007F15C (--$_Buynode@AEBH@-$_Tree_buy@HV-$allocator@H@std@@@std@@QEAAPEAU-$_Tree_node@HPEAX@1@AEBH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<int>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
