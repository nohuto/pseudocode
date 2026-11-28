/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180074EF4
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180074390 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180074EA0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800FF350 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180017440 (DPA_DeleteAllPtrs.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  struct _DSA *v2; // rcx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct _DPA *v6; // r8
  PVOID Ptr; // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 19);
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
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
    g_pfn_DPA_DeleteAllPtrs(v4);
}
