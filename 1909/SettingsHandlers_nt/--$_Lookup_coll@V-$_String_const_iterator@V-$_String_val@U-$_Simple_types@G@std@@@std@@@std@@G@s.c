/*
 * XREFs of ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBU?$_Sequence@G@0@@Z @ 0x18012BB8C
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012FDB4 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        unsigned int *a4)
{
  unsigned int *v4; // r10
  signed int v6; // ebx
  unsigned __int64 v7; // rdi
  _WORD *v8; // rcx
  _WORD *v9; // rsi
  _WORD *v10; // rax

  v4 = a4;
  if ( a4 )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( (int)v4[3] > 0 )
        break;
LABEL_9:
      v4 = (unsigned int *)*((_QWORD *)v4 + 3);
      if ( !v4 )
        goto LABEL_10;
    }
    while ( 1 )
    {
      v7 = 0LL;
      v8 = a2;
      if ( *v4 )
      {
        v9 = (_WORD *)(*((_QWORD *)v4 + 2) + 2LL * v6);
        do
        {
          v10 = v8++;
          if ( *v10 != *v9 )
            break;
          ++v7;
          ++v9;
        }
        while ( v7 < *v4 );
      }
      if ( v8 == a3 )
        break;
      v6 += *v4;
      if ( v6 >= (int)v4[3] )
        goto LABEL_9;
    }
    *a1 = a3;
  }
  else
  {
LABEL_10:
    *a1 = a2;
  }
  return a1;
}
