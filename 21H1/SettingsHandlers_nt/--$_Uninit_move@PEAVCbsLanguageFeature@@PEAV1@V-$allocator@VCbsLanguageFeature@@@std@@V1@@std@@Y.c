/*
 * XREFs of ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D53F4
 * Callers:
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1800D2888 (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _DWORD *v5; // r14
  __int64 v6; // rdi
  _QWORD *v7; // rcx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = (_DWORD *)(a1 + 40);
    v6 = a1 - a3;
    do
    {
      *(_QWORD *)v3 = 0LL;
      v7 = (_QWORD *)(v6 + v3);
      if ( v3 != v6 + v3 )
      {
        *(_QWORD *)v3 = *v7;
        *v7 = 0LL;
      }
      *(_QWORD *)(v3 + 32) = 7LL;
      *(_QWORD *)(v3 + 24) = 0LL;
      *(_WORD *)(v3 + 8) = 0;
      std::wstring::_Assign_rv((_QWORD *)(v3 + 8), (_QWORD *)v5 - 4);
      *(_DWORD *)(v3 + 40) = *v5;
      v3 += 48LL;
      v5 += 12;
    }
    while ( v6 + v3 != a2 );
  }
  return v3;
}
