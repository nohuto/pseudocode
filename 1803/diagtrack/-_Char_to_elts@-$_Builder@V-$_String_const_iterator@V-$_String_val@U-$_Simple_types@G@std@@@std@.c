/*
 * XREFs of ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180135E04
 * Callers:
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x180134F18 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801369D4 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x180137210 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

unsigned int *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // r14
  unsigned int *v9; // rsi
  unsigned int *result; // rax
  _DWORD *v11; // rsi
  __int64 v12; // rdx
  unsigned int *v13; // [rsp+40h] [rbp+8h]

  v5 = a5;
  v9 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    result = v9;
    if ( a4 >= *v9 )
      break;
    v5 = (unsigned int **)(v9 + 6);
    v9 = (unsigned int *)*((_QWORD *)v9 + 3);
    result = v9;
  }
  while ( v9 );
  v9 = result;
  if ( !result || a4 != *result )
  {
LABEL_6:
    v13 = (unsigned int *)operator new(0x20uLL);
    *v13 = a4;
    v13[2] = 0;
    v13[3] = 0;
    *((_QWORD *)v13 + 2) = 0LL;
    *v5 = v13;
    *((_QWORD *)v13 + 3) = v9;
    result = *v5;
  }
  v11 = result + 2;
  while ( a2 != a3 )
  {
    v12 = *a2++;
    result = (unsigned int *)std::_Buf<unsigned short>::_Insert(v11, v12);
  }
  return result;
}
