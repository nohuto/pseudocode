/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1801D09E4
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1801D0348 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801D12F0 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x180137210 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

unsigned int *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rsi
  __int64 v6; // rdi
  unsigned int *v10; // rbx
  unsigned int *result; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned int *v14; // [rsp+40h] [rbp+8h]

  v5 = a5;
  v6 = 0LL;
  v10 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    result = v10;
    if ( a4 >= *v10 )
      break;
    v5 = (unsigned int **)(v10 + 6);
    v10 = (unsigned int *)*((_QWORD *)v10 + 3);
    result = v10;
  }
  while ( v10 );
  v10 = result;
  if ( !result || a4 != *result )
  {
LABEL_6:
    v14 = (unsigned int *)operator new(0x20uLL);
    *v14 = a4;
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 2) = 0LL;
    *v5 = v14;
    *((_QWORD *)v14 + 3) = v10;
    result = *v5;
  }
  v12 = (__int64)(result + 2);
  v13 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v13 = 0LL;
  if ( v13 )
  {
    do
    {
      result = (unsigned int *)std::_Buf<unsigned short>::_Insert(v12, *a2);
      ++v6;
      ++a2;
    }
    while ( v6 != v13 );
  }
  return result;
}
