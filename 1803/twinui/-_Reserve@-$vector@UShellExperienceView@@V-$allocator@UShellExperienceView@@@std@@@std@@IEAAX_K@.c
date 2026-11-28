/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056BE8
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x18003B2C8 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 * Callees:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056AE4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

unsigned __int64 __fastcall std::vector<ShellExperienceView>::_Reserve(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  result = (unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( !((v2 - v3) / 24) )
  {
    v5 = (v3 - *(_QWORD *)a1) / 24;
    if ( v5 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *(_QWORD *)a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 2);
    if ( 0xAAAAAAAAAAAAAAALL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<ShellExperienceView>::_Reallocate((HSTRING **)a1, v6);
  }
  return result;
}
