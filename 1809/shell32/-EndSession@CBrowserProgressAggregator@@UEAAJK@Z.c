/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800E4860
 * Callers:
 *     <none>
 * Callees:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18007C954 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18007CB14 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18007D0FC (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180086570 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800865A4 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800E494C (-RevokeFromGIT@@YAXK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::EndSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // ebp
  BOOL v5; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  struct _DSA *v7; // rcx
  int v8; // eax
  CBrowserProgressAggregatorConnector **v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF

  IsCurrentSession = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v11);
    if ( IsCurrentSession >= 0 )
    {
      v5 = v11 == 0;
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v5);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(a2);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 20), v5);
      if ( v11 )
      {
        CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        CBrowserProgressAggregator::_ResetInform(this);
        v7 = (struct _DSA *)*((_QWORD *)this + 20);
        if ( v7 )
          v8 = *(_DWORD *)v7;
        else
          v8 = 0;
        if ( v8 > 0 )
        {
          v10 = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(v7, 0);
          CBrowserProgressAggregatorConnector::Activate(*v10);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  }
  return (unsigned int)IsCurrentSession;
}
