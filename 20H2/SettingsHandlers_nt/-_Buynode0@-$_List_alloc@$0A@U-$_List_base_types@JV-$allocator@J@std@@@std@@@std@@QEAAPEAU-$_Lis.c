/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x18003903C
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18001EFE8 (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 *     ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x180044338 (--$_Buynode@J@-$_List_buy@JV-$allocator@J@std@@@std@@QEAAPEAU-$_List_node@JPEAX@1@PEAU21@0$$QEAJ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x18uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  *result = a2;
  result[1] = a3;
  return result;
}
