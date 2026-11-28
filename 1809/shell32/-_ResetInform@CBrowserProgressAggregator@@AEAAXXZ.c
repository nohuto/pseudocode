/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18007CB14
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18007C8C0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18007CAC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800E4860 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     DPA_DeleteAllPtrs @ 0x18052D770 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  struct _DSA *v2; // rcx
  int i; // edi
  int *v4; // rax
  int v5; // edx
  struct _DPA *v6; // rcx
  PVOID Ptr; // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 19);
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
  for ( i = 0; ; ++i )
  {
    v4 = (int *)*((_QWORD *)this + 18);
    if ( v4 )
    {
      v5 = *v4;
      v6 = (struct _DPA *)*((_QWORD *)this + 18);
    }
    else
    {
      v5 = 0;
      v6 = 0LL;
    }
    if ( i >= v5 )
      break;
    Ptr = g_pfn_DPA_GetPtr(v6, i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v6);
}
