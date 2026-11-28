/*
 * XREFs of std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800DB504
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DBB60 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800E9D98 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800E9DD0 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 */

unsigned __int64 __fastcall std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r14
  size_t v7; // rcx
  char *v8; // rax
  char *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // r8
  signed __int64 v14; // r9
  unsigned __int64 v15; // rbx

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - v3) >> 3;
  result = (a1[2] - v3) >> 3;
  if ( result >= 0xC )
  {
    if ( v4 >= 0xC )
    {
      if ( v4 != 12 )
      {
        result = (unsigned __int64)(v3 + 96);
        a1[1] = v3 + 96;
      }
    }
    else
    {
      v15 = 12 - v4;
      if ( 12 != v4 )
      {
        do
        {
          *(_QWORD *)v2 = 0LL;
          v2 += 8;
          --v15;
        }
        while ( v15 );
      }
      a1[1] = v2;
    }
  }
  else
  {
    v6 = std::vector<void *>::_Calculate_growth(a1, 12LL);
    v7 = 8 * v6;
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    v9 = &v8[8 * v4];
    v10 = 12 - v4;
    if ( v4 == 12 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = 0LL;
      do
      {
        *(_QWORD *)v9 = 0LL;
        v9 += 8;
        --v10;
      }
      while ( v10 );
    }
    v12 = *a1;
    v13 = (unsigned __int64)(a1[1] - *a1 + 7) >> 3;
    if ( *a1 > a1[1] )
      v13 = 0LL;
    if ( v13 )
    {
      v14 = v8 - v12;
      do
      {
        *(_QWORD *)&v12[v14] = *(_QWORD *)v12;
        v12 += 8;
        ++v11;
      }
      while ( v11 != v13 );
    }
    return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, v8, 12LL, v6, -2LL);
  }
  return result;
}
