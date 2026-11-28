/*
 * XREFs of ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180104270
 * Callers:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x180109AF8 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]
  __int64 v9; // [rsp+58h] [rbp+20h]

  v8 = a3;
  v9 = a3;
  try
  {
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
        v8 = a3;
        v3 += 32LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v9; i != v8; i += 32LL )
      boost::shared_ptr<char>::~shared_ptr<char>(i);
    throw;
  }
  return a3;
}
