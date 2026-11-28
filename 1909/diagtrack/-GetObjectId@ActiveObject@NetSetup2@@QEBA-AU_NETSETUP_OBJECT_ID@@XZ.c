/*
 * XREFs of ?GetObjectId@ActiveObject@NetSetup2@@QEBA?AU_NETSETUP_OBJECT_ID@@XZ @ 0x1802415AC
 * Callers:
 *     ?GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEBVActiveObject@3@@Z @ 0x1802414F0 (-GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA-AV-$vector@V-$unique_ptr@VBindi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetSetup2::ActiveObject::GetObjectId(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *(_OWORD *)(a1 + 20);
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 16);
  result = a2;
  *(_OWORD *)(a2 + 4) = v2;
  return result;
}
