/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x1800D9F04
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8138 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800DAA60 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DAE2C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::regex_traits<unsigned short>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7,
        char a8)
{
  unsigned __int16 *v10; // r15
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rsi
  unsigned __int16 *v14; // r12
  __int64 v15; // rdx
  unsigned __int16 v16; // r14
  __int16 v17; // bp
  bool v18; // zf
  unsigned __int16 v19; // bp
  unsigned __int16 v20; // r14
  __int64 v21; // rax
  __int16 v22; // bp
  __int64 v23; // rax
  unsigned __int16 *v24; // r9
  unsigned __int16 v25; // r8
  unsigned __int16 *v26; // rax

  *a1 = a3;
  v10 = a2;
  v12 = a2;
  if ( (a7 & 0x800) != 0 )
  {
    v13 = a2;
    v14 = a2;
    if ( a2 != a3 )
    {
      while ( a4 != a5 )
      {
        v15 = *v13++;
        v16 = *a4;
        v14 = v13;
        ++a4;
        v17 = std::_Regex_traits<unsigned short>::translate(a6, v15);
        if ( v17 != (unsigned __int16)std::_Regex_traits<unsigned short>::translate(a6, v16) )
          goto LABEL_28;
        if ( v13 == a3 )
          goto LABEL_6;
      }
      goto LABEL_8;
    }
  }
  else
  {
    if ( (a7 & 0x100) == 0 )
    {
      v24 = a2;
      if ( a2 == a3 )
      {
LABEL_22:
        if ( a4 != a5 )
        {
          if ( !a8 )
            goto LABEL_28;
          v18 = v24 == a3;
          goto LABEL_26;
        }
      }
      else
      {
        while ( a4 != a5 )
        {
          v25 = *a4;
          v26 = a2++;
          ++a4;
          v24 = a2;
          if ( *v26 != v25 )
            goto LABEL_28;
          if ( a2 == a3 )
          {
            v12 = a2;
            goto LABEL_22;
          }
        }
      }
      v10 = v24;
      goto LABEL_28;
    }
    v13 = a2;
    v14 = a2;
    if ( a2 != a3 )
    {
      while ( a4 != a5 )
      {
        v19 = *v13++;
        v20 = *a4;
        v14 = v13;
        ++a4;
        v21 = std::_Regex_traits<unsigned short>::_Getctype(a6);
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 64LL))(v21, v19);
        v23 = std::_Regex_traits<unsigned short>::_Getctype(a6);
        if ( v22 != (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 64LL))(v23, v20) )
          goto LABEL_28;
        if ( v13 == a3 )
        {
LABEL_6:
          v12 = v13;
          goto LABEL_7;
        }
      }
      goto LABEL_8;
    }
  }
LABEL_7:
  if ( a4 == a5 )
  {
LABEL_8:
    v10 = v14;
    goto LABEL_28;
  }
  if ( !a8 )
    goto LABEL_28;
  v18 = v14 == a3;
LABEL_26:
  if ( v18 )
    v10 = v12;
LABEL_28:
  *a1 = v10;
  return a1;
}
