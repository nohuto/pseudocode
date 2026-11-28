/*
 * XREFs of ??0?$list@JV?$allocator@J@std@@@std@@QEAA@AEBV?$allocator@J@1@@Z @ 0x1800214B0
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x1800179D0 (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x180025774 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@JV-$allocator@J@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 */

_QWORD *__fastcall std::list<long>::list<long>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(a1);
  return a1;
}
