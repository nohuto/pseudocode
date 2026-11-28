/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18012EDA0
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180129A08 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180129A08.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18005CD9C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18005CED8 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18012EC38 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r8
  void *v16; // rcx
  unsigned __int64 v17; // rax
  _QWORD *v18; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a3) )
  {
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    return std::wstring::insert(a1, v7, a1, (a3 - (_BYTE *)v8) >> 1, a4);
  }
  else
  {
    v10 = a1[2];
    if ( ~v10 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v11 = v10 + a4;
      if ( std::wstring::_Grow((void **)a1, v10 + a4, 0) )
      {
        v12 = a1[3];
        if ( v12 < 8 )
          v13 = a1;
        else
          v13 = (_QWORD *)*a1;
        if ( v12 < 8 )
          v14 = a1;
        else
          v14 = (_QWORD *)*a1;
        v15 = a1[2];
        if ( v15 )
        {
          memmove_0((char *)v14 + 2 * a4, v13, 2 * v15);
          v12 = a1[3];
        }
        if ( v12 < 8 )
          v16 = a1;
        else
          v16 = (void *)*a1;
        memcpy_0(v16, a3, 2 * a4);
        v17 = a1[3];
        a1[2] = v11;
        if ( v17 < 8 )
          v18 = a1;
        else
          v18 = (_QWORD *)*a1;
        *((_WORD *)v18 + v11) = 0;
      }
    }
    return a1;
  }
}
