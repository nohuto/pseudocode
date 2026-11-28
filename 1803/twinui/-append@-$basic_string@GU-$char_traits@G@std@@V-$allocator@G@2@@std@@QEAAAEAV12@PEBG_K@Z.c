/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800D7028
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800D6FF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x1800180F4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180018134 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D6F0C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

const void **__fastcall std::wstring::append(_BYTE **a1, _BYTE *a2, unsigned __int64 a3)
{
  _BYTE *v6; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  char *v10; // rcx
  unsigned __int64 v11; // rax
  _BYTE *v12; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a2) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v6 = a1;
    else
      v6 = *a1;
    return std::wstring::append((const void **)a1, a1, (a2 - v6) >> 1, a3);
  }
  else
  {
    v8 = (unsigned __int64)a1[2];
    if ( ~v8 <= a3 )
      std::_Xlength_error("string too long");
    if ( a3 )
    {
      v9 = v8 + a3;
      if ( std::wstring::_Grow((const void **)a1, v8 + a3, 0) )
      {
        if ( (unsigned __int64)a1[3] < 8 )
          v10 = (char *)a1;
        else
          v10 = *a1;
        memcpy_0(&v10[2 * (_QWORD)a1[2]], a2, 2 * a3);
        v11 = (unsigned __int64)a1[3];
        a1[2] = (_BYTE *)v9;
        if ( v11 < 8 )
          v12 = a1;
        else
          v12 = *a1;
        *(_WORD *)&v12[2 * v9] = 0;
      }
    }
    return (const void **)a1;
  }
}
