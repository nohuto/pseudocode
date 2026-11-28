/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18007C954
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18007C8C0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800E4860 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180066470 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18007C53C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18007CA84 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18039C968 (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  volatile signed __int32 *v2; // rbp
  struct _DSA *v3; // rsi
  struct _DPA *v4; // r14
  int v5; // edi
  int v6; // eax
  int v7; // r15d
  int v8; // ebx
  int i; // ebx
  struct IInfoBarMessage *Ptr; // rbx
  struct _DSA *v12; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID pitem; // [rsp+28h] [rbp-30h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 1;
  _InterlockedIncrement(v2 + 4);
  v3 = (struct _DSA *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  v4 = (struct _DPA *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  v12 = v3;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    Ptr = (struct IInfoBarMessage *)g_pfn_DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    g_pfn_DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *(_DWORD *)v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( DSA_GetItem(v3, i, &pitem) )
      v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &pitem);
    else
      v5 = -2147467259;
    g_pfn_DSA_DeleteItem(v3, i);
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  CDSA_Base<_GUID>::Destroy(&v12);
  if ( v4 )
    g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v5;
}
