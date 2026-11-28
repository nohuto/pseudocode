/*
 * XREFs of ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1802B39D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1802B3BF4 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 */

__int64 __fastcall CItemSetOperations::BeginOperation(__int64 a1, __int64 a2, struct IItemSetOperationCallback *a3)
{
  __int64 result; // rax
  __int64 v4; // r9

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v4 = (unsigned int)a2;
    if ( (_DWORD)a2 )
    {
      if ( (_DWORD)a2 == 1 )
        return CItemSetOperations::_BeginSortTask((CItemSetOperations *)(a1 - 16), a3);
      v4 = (unsigned int)(a2 - 2);
      if ( (_DWORD)a2 == 2 )
      {
        if ( !*(_QWORD *)(a1 + 88) )
          return CItemSetOperations::_BeginFilterTask((CItemSetOperations *)(a1 - 16), a3);
        a2 = 2LL;
      }
      else if ( (_DWORD)a2 != 3 )
      {
        return 2147500033LL;
      }
    }
    return CItemSetOperations::_BeginEnumTask(a1 - 16, a2, a3, v4);
  }
  return result;
}
