/*
 * XREFs of ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1802513E4
 * Callers:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1802514EC (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024D178 (--$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V-$allocator@UServiceItem@AgileP.c)
 */

void __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rsi
  _QWORD *v5; // r12
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = (char *)operator new(32 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
      *(_QWORD **)a1,
      *(_QWORD **)(a1 + 8),
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(_QWORD **)(a1 + 8);
  v6 = *(_QWORD **)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = v6[3];
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v6 += 4;
      }
      while ( v6 != v5 );
      v6 = *(_QWORD **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[32 * a2];
  *(_QWORD *)(a1 + 8) = &v4[v7 & 0xFFFFFFFFFFFFFFE0uLL];
  *(_QWORD *)a1 = v4;
}
