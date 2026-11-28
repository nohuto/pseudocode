/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800DC3F8
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DB934 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800DC074 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

unsigned __int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  void **v9; // rbx
  unsigned __int64 result; // rax
  __int16 v11; // si
  int v12; // edi
  void *v13; // rax

  v5 = a5;
  v9 = (void **)*a5;
  if ( !*a5 )
    goto LABEL_7;
  result = *a5;
  do
  {
    v9 = (void **)result;
    if ( a4 >= *(_DWORD *)result )
      break;
    v5 = (unsigned __int64 *)(result + 24);
    v9 = *(void ***)(result + 24);
    result = (unsigned __int64)v9;
  }
  while ( v9 );
  if ( !v9 || a4 != *(_DWORD *)v9 )
  {
LABEL_7:
    result = (unsigned __int64)operator new(0x20uLL);
    if ( result )
    {
      *(_DWORD *)result = a4;
      *(_DWORD *)(result + 8) = 0;
      *(_DWORD *)(result + 12) = 0;
      *(_QWORD *)(result + 16) = 0LL;
    }
    *v5 = result;
    *(_QWORD *)(result + 24) = v9;
    v9 = (void **)*v5;
  }
  if ( a2 != a3 )
  {
    LODWORD(result) = *((_DWORD *)v9 + 3);
    do
    {
      v11 = *a2;
      if ( *((_DWORD *)v9 + 2) <= (unsigned int)result )
      {
        v12 = result + 16;
        v13 = realloc(v9[2], 2LL * ((int)result + 16));
        if ( !v13 )
          std::_Xbad_alloc();
        v9[2] = v13;
        *((_DWORD *)v9 + 2) = v12;
      }
      ++a2;
      *((_WORD *)v9[2] + (unsigned int)(*((_DWORD *)v9 + 3))++) = v11;
      result = *((unsigned int *)v9 + 3);
    }
    while ( a2 != a3 );
  }
  return result;
}
