/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18012E840
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18012E808 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18005CD9C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18005CED8 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18012E714 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::wstring::append(void **a1, _BYTE *a2, unsigned __int64 a3)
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
    return std::wstring::append(a1, a1, (a2 - v6) >> 1, a3);
  }
  else
  {
    v8 = (unsigned __int64)a1[2];
    if ( ~v8 <= a3 )
      std::_Xlength_error("string too long");
    if ( a3 )
    {
      v9 = v8 + a3;
      if ( std::wstring::_Grow(a1, v8 + a3, 0) )
      {
        if ( (unsigned __int64)a1[3] < 8 )
          v10 = (char *)a1;
        else
          v10 = (char *)*a1;
        memcpy_0(&v10[2 * (_QWORD)a1[2]], a2, 2 * a3);
        v11 = (unsigned __int64)a1[3];
        a1[2] = (void *)v9;
        if ( v11 < 8 )
          v12 = a1;
        else
          v12 = *a1;
        *(_WORD *)&v12[2 * v9] = 0;
      }
    }
    return a1;
  }
}
