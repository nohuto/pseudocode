/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8520
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D6C58 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800D9504 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800D9580 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800DA4B8 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r9
  __int64 v3; // rbp
  unsigned __int16 *v5; // r11
  unsigned __int16 v6; // r14
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  unsigned int *v9; // r8
  __int16 *v10; // rbx
  int v11; // edi
  __int16 *v12; // r10
  signed int v13; // r15d
  __int16 *v14; // rcx
  unsigned __int64 v15; // r13
  _WORD *v16; // r12
  __int16 *v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // r8
  int v20; // r9d
  int v21; // edx
  __int64 v22; // r10
  __int64 v23; // r9
  bool v24; // zf
  __int64 v25; // rax
  _WORD *v26; // rcx
  _WORD *v27; // rdx
  __int64 v28; // rdx

  v2 = *a1;
  v3 = a2;
  v5 = *a1;
  v6 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v7 = std::_Regex_traits<unsigned short>::_Getctype(a1[26]);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, v6);
    v2 = *a1;
    v6 = v8;
    v5 = *a1;
  }
  v9 = *(unsigned int **)(v3 + 32);
  v10 = (__int16 *)(v5 + 1);
  v11 = 0;
  if ( !v9 )
    goto LABEL_17;
  v12 = (__int16 *)a1[20];
  while ( 1 )
  {
    v13 = 0;
    if ( (int)v9[3] > 0 )
      break;
LABEL_13:
    v9 = (unsigned int *)*((_QWORD *)v9 + 3);
    if ( !v9 )
    {
      v12 = (__int16 *)v5;
      goto LABEL_15;
    }
  }
  while ( 1 )
  {
    v14 = (__int16 *)v5;
    v15 = 0LL;
    if ( *v9 )
    {
      v16 = (_WORD *)(*((_QWORD *)v9 + 2) + 2LL * v13);
      do
      {
        v17 = v14++;
        if ( *v17 != *v16 )
          break;
        ++v15;
        ++v16;
      }
      while ( v15 < *v9 );
      v3 = a2;
    }
    if ( v14 == v12 )
      break;
    v13 += *v9;
    if ( v13 >= (int)v9[3] )
      goto LABEL_13;
  }
LABEL_15:
  if ( v12 == (__int16 *)v2 )
  {
LABEL_17:
    v18 = *(_QWORD *)(v3 + 56);
    if ( v18 )
    {
      if ( ((_DWORD)a1[23] & 0x800) != 0 )
      {
        v19 = std::_Regex_traits<unsigned short>::translate(a1[26], v6);
        v18 = *(_QWORD *)(v3 + 56);
      }
      else
      {
        v19 = v6;
      }
      v20 = *(_DWORD *)(v18 + 4);
      v21 = 0;
      if ( v20 > 0 )
      {
        v22 = *(_QWORD *)(v18 + 8);
        while ( *(_WORD *)(v22 + 2LL * (unsigned int)v21) > v19 || v19 > *(_WORD *)(v22 + 2LL * (unsigned int)(v21 + 1)) )
        {
          v21 += 2;
          if ( v21 >= v20 )
            goto LABEL_26;
        }
        goto LABEL_41;
      }
    }
LABEL_26:
    if ( `std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class'::`2'::_Min > v6
      || v6 >= 0x100u )
    {
      v25 = *(_QWORD *)(v3 + 48);
      if ( v25 )
      {
        v26 = *(_WORD **)(v25 + 8);
        v27 = &v26[*(int *)(v25 + 4)];
        while ( v26 != v27 && *v26 != v6 )
          ++v26;
        if ( v26 != v27 )
          goto LABEL_41;
      }
      if ( *(_WORD *)(v3 + 64) && (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v6) )
        goto LABEL_41;
      v28 = *(_QWORD *)(v3 + 72);
      if ( !v28 )
        goto LABEL_42;
      v24 = (unsigned __int8)std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v6, v28, a1[26]) == 0;
    }
    else
    {
      v23 = *(_QWORD *)(v3 + 40);
      if ( !v23 )
        goto LABEL_42;
      v24 = ((unsigned __int8)(1 << (v6 & 7)) & *(_BYTE *)(((unsigned __int64)v6 >> 3) + v23)) == 0;
    }
    if ( v24 )
      goto LABEL_42;
    goto LABEL_41;
  }
  v10 = v12;
LABEL_41:
  v11 = 1;
LABEL_42:
  if ( v11 == (*(_DWORD *)(v3 + 12) & 1) )
    return 0;
  *a1 = (unsigned __int16 *)v10;
  return 1;
}
