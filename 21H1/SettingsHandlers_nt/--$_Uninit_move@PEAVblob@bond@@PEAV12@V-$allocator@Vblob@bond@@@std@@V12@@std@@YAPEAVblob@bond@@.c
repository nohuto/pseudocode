/*
 * XREFs of ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800EA7B0
 * Callers:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800E9C88 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 16;
    v4 = a1 - a3;
    do
    {
      *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
      *(_QWORD *)(a3 + 8) = 0LL;
      v5 = *(_QWORD *)(v3 - 8);
      *(_QWORD *)(v3 - 8) = 0LL;
      *(_QWORD *)(a3 + 8) = v5;
      *(_QWORD *)(v4 + a3) = 0LL;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(v3 + 8);
      *(_QWORD *)v3 = 0LL;
      *(_DWORD *)(v3 + 8) = 0;
      a3 += 32LL;
      v3 += 32LL;
    }
    while ( v4 + a3 != a2 );
  }
  return a3;
}
