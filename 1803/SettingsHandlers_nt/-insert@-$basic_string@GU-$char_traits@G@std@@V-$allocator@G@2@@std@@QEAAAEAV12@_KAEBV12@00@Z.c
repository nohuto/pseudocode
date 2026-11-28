/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1800AC33C
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180092308 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180092308.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800923A8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800923A8.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1800AC49C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18000A970 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018668 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  __int64 v7; // rcx
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  bool v20; // cf
  _QWORD *v21; // rax

  v5 = a3[2];
  v7 = a1[2];
  v9 = a3;
  if ( v5 < a4 )
    std::_Xout_of_range("invalid string position");
  v10 = a5;
  v11 = v5 - a4;
  if ( v11 < a5 )
    v10 = v11;
  if ( ~v7 <= v10 )
    std::_Xlength_error("string too long");
  if ( v10 )
  {
    v12 = v7 + v10;
    if ( std::wstring::_Grow(a1, v7 + v10, 0) )
    {
      if ( a1[3] < 8uLL )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      v15 = a1[2];
      if ( v15 )
        memmove_0((char *)v14 + 2 * v10, v13, 2 * v15);
      if ( a1 == v9 )
      {
        v16 = a4 + v10;
        if ( !a4 )
          v16 = 0LL;
        if ( a1[3] < 8uLL )
          v17 = a1;
        else
          v17 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v18 = a1;
        else
          v18 = (void *)*a1;
        memmove_0(v18, (char *)v17 + 2 * v16, 2 * v10);
      }
      else
      {
        if ( v9[3] >= 8uLL )
          v9 = (_QWORD *)*v9;
        if ( a1[3] < 8uLL )
          v19 = a1;
        else
          v19 = (void *)*a1;
        memcpy_0(v19, (char *)v9 + 2 * a4, 2 * v10);
      }
      v20 = a1[3] < 8uLL;
      a1[2] = v12;
      if ( v20 )
        v21 = a1;
      else
        v21 = (_QWORD *)*a1;
      *((_WORD *)v21 + v12) = 0;
    }
  }
  return a1;
}
