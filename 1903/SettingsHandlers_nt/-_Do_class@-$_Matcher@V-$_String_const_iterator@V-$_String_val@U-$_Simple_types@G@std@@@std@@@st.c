/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012F054
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801305E8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBU?$_Sequence@G@0@@Z @ 0x18012AE2C (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G@s.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012AEC4 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x18012FCF8 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180132024 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180132730 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r15
  unsigned __int16 v5; // bp
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  unsigned int *v8; // r9
  unsigned __int16 *v9; // rbx
  int v10; // edi
  unsigned __int16 **v11; // rax
  __int64 v12; // rax
  unsigned __int16 v13; // r8
  int v14; // r9d
  int v15; // edx
  __int64 v16; // r10
  __int64 v17; // r9
  bool v18; // zf
  __int64 v19; // rax
  _WORD *v20; // rcx
  _WORD *v21; // rdx
  __int64 v22; // r8
  unsigned int *v23; // rdx
  __int64 v25; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v6 = std::_Regex_traits<unsigned short>::_Getctype(a1[26]);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, v5);
    v2 = *a1;
    v5 = v7;
  }
  v8 = *(unsigned int **)(a2 + 32);
  v9 = v2 + 1;
  v10 = 0;
  if ( !v8
    || (v11 = (unsigned __int16 **)std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
                                     &v25,
                                     *a1,
                                     a1[20],
                                     v8),
        *v11 == v2) )
  {
    v12 = *(_QWORD *)(a2 + 56);
    if ( v12 )
    {
      if ( ((_DWORD)a1[23] & 0x800) != 0 )
      {
        v13 = std::_Regex_traits<unsigned short>::translate(a1[26]);
        v12 = *(_QWORD *)(a2 + 56);
      }
      else
      {
        v13 = v5;
      }
      v14 = *(_DWORD *)(v12 + 4);
      v15 = 0;
      if ( v14 > 0 )
      {
        v16 = *(_QWORD *)(v12 + 8);
        while ( *(_WORD *)(v16 + 2LL * (unsigned int)v15) > v13 || v13 > *(_WORD *)(v16 + 2LL * (unsigned int)(v15 + 1)) )
        {
          v15 += 2;
          if ( v15 >= v14 )
            goto LABEL_15;
        }
        goto LABEL_30;
      }
    }
LABEL_15:
    if ( `std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class'::`2'::_Min > v5
      || v5 >= 0x100u )
    {
      v19 = *(_QWORD *)(a2 + 48);
      if ( v19 )
      {
        v20 = *(_WORD **)(v19 + 8);
        v21 = &v20[*(int *)(v19 + 4)];
        while ( v20 != v21 && *v20 != v5 )
          ++v20;
        if ( v20 != v21 )
          goto LABEL_30;
      }
      v22 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v22 )
      {
        if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v5, v22) )
          goto LABEL_30;
      }
      v23 = *(unsigned int **)(a2 + 72);
      if ( !v23 )
        goto LABEL_31;
      v18 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v5, v23, (__int64)a1[26]) == 0;
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 40);
      if ( !v17 )
        goto LABEL_31;
      v18 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v17)) == 0;
    }
    if ( v18 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v9 = *v11;
LABEL_30:
  v10 = 1;
LABEL_31:
  if ( v10 == (*(_DWORD *)(a2 + 12) & 1) )
    return 0;
  *a1 = v9;
  return 1;
}
