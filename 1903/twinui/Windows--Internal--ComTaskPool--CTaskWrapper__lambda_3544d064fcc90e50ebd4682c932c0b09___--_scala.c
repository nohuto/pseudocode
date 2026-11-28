/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::_scalar_deleting_destructor_ @ 0x1803E2B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx
  CAgileObjectContainer *v5; // rcx

  v4 = *(std::_Ref_count_base **)(a1 + 48);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = *(CAgileObjectContainer **)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    CAgileObjectContainer::Release(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
