/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18016599C
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180164EB4 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801664C4 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x180166FC8 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

char *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        _DWORD **a5)
{
  _QWORD *v5; // r14
  __int64 v6; // rbx
  _DWORD *v10; // rdi
  char *result; // rax
  _DWORD *v12; // rsi
  unsigned __int64 v13; // rdi

  v5 = a5;
  v6 = 0LL;
  v10 = *a5;
  if ( !*a5 )
    goto LABEL_7;
  result = (char *)*a5;
  do
  {
    v10 = result;
    if ( a4 >= *(_DWORD *)result )
      break;
    v5 = result + 24;
    v10 = (_DWORD *)*((_QWORD *)result + 3);
    result = (char *)v10;
  }
  while ( v10 );
  if ( !v10 || a4 != *v10 )
  {
LABEL_7:
    result = (char *)operator new(0x20uLL);
    if ( result )
    {
      *(_DWORD *)result = a4;
      *((_QWORD *)result + 1) = 0LL;
      *((_QWORD *)result + 2) = 0LL;
    }
    else
    {
      result = 0LL;
    }
    *v5 = result;
    *((_QWORD *)result + 3) = v10;
    v10 = (_DWORD *)*v5;
  }
  v12 = v10 + 2;
  v13 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v13 = 0LL;
  if ( v13 )
  {
    do
    {
      result = (char *)std::_Buf<unsigned short>::_Insert(v12, *a2);
      ++v6;
      ++a2;
    }
    while ( v6 != v13 );
  }
  return result;
}
