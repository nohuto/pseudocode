/*
 * XREFs of ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024D178
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1802513E4 (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // [rsp+50h] [rbp+18h]
  _QWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = (_QWORD *)a3;
  v8 = (_QWORD *)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 3;
      do
      {
        *(_OWORD *)a3 = *(_OWORD *)(v3 - 3);
        *(_DWORD *)(a3 + 16) = *((_DWORD *)v3 - 2);
        v4 = *v3;
        *v3 = 0LL;
        *(_QWORD *)(a3 + 24) = v4;
        a3 += 32LL;
        v7 = (_QWORD *)a3;
        v3 += 4;
      }
      while ( v3 - 3 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v8 != v7 )
    {
      v6 = v8 + 3;
      do
      {
        if ( *v6 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
        v6 += 4;
      }
      while ( v6 - 3 != v7 );
    }
    throw;
  }
  return a3;
}
