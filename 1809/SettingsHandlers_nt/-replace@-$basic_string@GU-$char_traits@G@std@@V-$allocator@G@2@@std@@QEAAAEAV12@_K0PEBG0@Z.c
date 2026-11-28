/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x1800B6960
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG@Z @ 0x1800537E8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0PEBG1@Z @ 0x18007FC00 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_cons.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@000@Z @ 0x18025C6BC (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-_ea_18025C6BC.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18000DC50 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018BA4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018BD0 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     memmove_0 @ 0x180019894 (memmove_0.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180097368 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800B65DC (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _BYTE *a4,
        unsigned __int64 a5)
{
  _QWORD *v9; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rbp
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a4) )
  {
    if ( a1[3] < 8uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    return std::wstring::replace(a1, a2, a3, a1, (a4 - (_BYTE *)v9) >> 1, a5);
  }
  else
  {
    v11 = a1[2];
    if ( v11 < a2 )
      std::_Xout_of_range("invalid string position");
    if ( v11 - a2 < a3 )
      a3 = v11 - a2;
    if ( ~a5 <= v11 - a3 )
      std::_Xlength_error("string too long");
    v12 = v11 - a2 - a3;
    if ( a5 < a3 )
    {
      v13 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
      v14 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
      if ( v12 )
        memmove_0((char *)v14 + 2 * a2 + 2 * a5, (char *)v13 + 2 * a2 + 2 * a3, 2 * v12);
    }
    if ( a5 || a3 )
    {
      v15 = a5 + a1[2] - a3;
      if ( std::wstring::_Grow(a1, v15, 0) )
      {
        if ( a3 < a5 )
        {
          v16 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
          v17 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
          if ( v12 )
            memmove_0((char *)v17 + 2 * a2 + 2 * a5, (char *)v16 + 2 * a2 + 2 * a3, 2 * v12);
        }
        v18 = a1[3];
        if ( v18 < 8 )
          v19 = a1;
        else
          v19 = (_QWORD *)*a1;
        if ( a5 )
        {
          memcpy_0((char *)v19 + 2 * a2, a4, 2 * a5);
          v18 = a1[3];
        }
        a1[2] = v15;
        if ( v18 < 8 )
          v20 = a1;
        else
          v20 = (_QWORD *)*a1;
        *((_WORD *)v20 + v15) = 0;
      }
    }
    return a1;
  }
}
