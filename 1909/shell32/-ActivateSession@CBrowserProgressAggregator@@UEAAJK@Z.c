/*
 * XREFs of ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180074390
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180074424 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180074EF4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18007562C (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::ActivateSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v7);
  if ( IsCurrentSession >= 0 )
  {
    IsCurrentSession = -2147467259;
    if ( v7 )
    {
      CBrowserProgressAggregator::_ResetInform(this);
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), 0);
      CBrowserProgressAggregatorConnector::Activate(*ItemPtr);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)IsCurrentSession;
}
