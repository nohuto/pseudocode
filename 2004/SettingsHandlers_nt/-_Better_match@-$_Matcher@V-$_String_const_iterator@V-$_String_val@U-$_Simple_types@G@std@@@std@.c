/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x1800DA3F0
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D88F8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  int v1; // r10d
  __int64 v3; // rsi
  __int64 i; // r9
  _DWORD *v5; // r11
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // r11
  __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax

  v1 = 0;
  if ( *(int *)(a1 + 196) <= 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 72);
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v1 >= 0 )
      v5 = (_DWORD *)(v3 + 4 * ((unsigned __int64)v1 >> 5));
    else
      v5 = (_DWORD *)(v3 - (4 * ((unsigned __int64)~(__int64)v1 >> 5) + 4));
    v6 = 1 << (v1 & 0x1F);
    if ( (v6 & *v5) == 0 )
      goto LABEL_13;
    v7 = *(_QWORD *)(a1 + 8);
    v8 = (_DWORD *)(v1 >= 0 ? v7 + 4 * ((unsigned __int64)v1 >> 5) : v7
                                                                   - (4 * ((unsigned __int64)~(__int64)v1 >> 5)
                                                                    + 4));
    if ( (v6 & *v8) == 0 )
      goto LABEL_13;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(v10 + i) != *(_QWORD *)(i + v9) )
      break;
    if ( *(_QWORD *)(v10 + i + 8) != *(_QWORD *)(i + v9 + 8) )
    {
      v12 = *(_QWORD *)(a1 + 152);
      v13 = *(_QWORD *)(v9 + 16LL * v1 + 8);
      v14 = *(_QWORD *)(v10 + 16LL * v1 + 8);
      return (__int64)((v14 - v12) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v13 - v12) & 0xFFFFFFFFFFFFFFFEuLL);
    }
LABEL_13:
    if ( ++v1 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v12 = *(_QWORD *)(a1 + 152);
  v13 = *(_QWORD *)(v9 + 16LL * v1);
  v14 = *(_QWORD *)(v10 + 16LL * v1);
  return (__int64)((v14 - v12) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v13 - v12) & 0xFFFFFFFFFFFFFFFEuLL);
}
