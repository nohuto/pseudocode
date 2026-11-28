/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18006A590
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A3F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A4C0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18006A5F0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     DPA_DeleteAllPtrs @ 0x1804B3900 (DPA_DeleteAllPtrs.c)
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
