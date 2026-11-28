/*
 * XREFs of ??$_Uninit_move@PEAUItem@AgileRegistrationList@@PEAU12@V?$allocator@UItem@AgileRegistrationList@@@std@@U12@@std@@YAPEAUItem@AgileRegistrationList@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UItem@AgileRegistrationList@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180055DDC
 * Callers:
 *     ?_Reallocate@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180055C38 (-_Reallocate@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<AgileRegistrationList::Item *,AgileRegistrationList::Item *,std::allocator<AgileRegistrationList::Item>,AgileRegistrationList::Item>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // [rsp+50h] [rbp+18h]
  _QWORD *v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *(_DWORD *)a3 = *(_DWORD *)a1;
      v3 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      a3[1] = v3;
      a3 += 2;
      v6 = a3;
      a1 += 16LL;
    }
  }
  catch ( ... )
  {
    if ( v7 != v6 )
    {
      v5 = v7 + 1;
      do
      {
        if ( *v5 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
        v5 += 2;
      }
      while ( v5 - 1 != v6 );
    }
    throw;
  }
  return a3;
}
