/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18000E54C
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18000E4E4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800CF6F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18000E820 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001903C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800CF5FC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, char *a2, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  char *v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rax
  _QWORD *v11; // rax
  char *v13; // rax
  bool v14; // cf
  _WORD *v15; // rax

  v5 = Src;
  if ( !a2 )
    goto LABEL_8;
  v6 = Src[3] < 8uLL ? (char *)Src : (char *)*Src;
  if ( a2 < v6 )
    goto LABEL_8;
  if ( Src[3] >= 8uLL )
    Src = (_QWORD *)*Src;
  if ( (char *)Src + 2 * v5[2] <= a2 )
  {
LABEL_8:
    v7 = v5[2];
    if ( ~v7 > a3 )
    {
      if ( !a3 )
        return v5;
      v8 = v7 + a3;
      if ( v7 + a3 <= 0x7FFFFFFFFFFFFFFELL )
      {
        if ( v5[3] >= v8 )
        {
          if ( v8 )
            goto LABEL_14;
          v14 = v5[3] < 8uLL;
          v5[2] = 0LL;
          if ( v14 )
            v15 = v5;
          else
            v15 = (_WORD *)*v5;
          *v15 = 0;
        }
        else
        {
          std::wstring::_Copy(v5);
        }
        if ( v8 )
        {
LABEL_14:
          if ( v5[3] < 8uLL )
            v9 = v5;
          else
            v9 = (_QWORD *)*v5;
          memcpy_0((char *)v9 + 2 * v5[2], a2, 2 * a3);
          v10 = v5[3];
          v5[2] = v8;
          if ( v10 < 8 )
            v11 = v5;
          else
            v11 = (_QWORD *)*v5;
          *((_WORD *)v11 + v8) = 0;
        }
        return v5;
      }
    }
    std::_Xlength_error("string too long");
  }
  if ( v5[3] < 8uLL )
    v13 = (char *)v5;
  else
    v13 = (char *)*v5;
  return (_QWORD *)std::wstring::append(v5, v5, (a2 - v13) >> 1, a3);
}
