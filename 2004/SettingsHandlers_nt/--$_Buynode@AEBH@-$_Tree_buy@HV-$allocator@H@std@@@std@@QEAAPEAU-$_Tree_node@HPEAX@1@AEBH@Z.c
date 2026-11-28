/*
 * XREFs of ??$_Buynode@AEBH@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@1@AEBH@Z @ 0x1801C4C58
 * Callers:
 *     ??$_Insert_at@AEBHU_Nil@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@_NPEAU?$_Tree_node@HPEAX@1@AEBHU_Nil@1@@Z @ 0x1801C495C (--$_Insert_at@AEBHU_Nil@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@HV?$allocator@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ @ 0x1801C4C8C (-_Buynode0@-$_Tree_buy@HV-$allocator@H@std@@@std@@QEAAPEAU-$_Tree_node@HPEAX@2@XZ.c)
 */

__int64 __fastcall std::_Tree_buy<int>::_Buynode<int const &>(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<int>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = *a2;
  return result;
}
