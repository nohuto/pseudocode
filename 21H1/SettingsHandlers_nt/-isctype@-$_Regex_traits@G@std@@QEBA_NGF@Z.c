/*
 * XREFs of ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800D9504
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D8520 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x1800DB10C (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Regex_traits<unsigned short>::isctype(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 v5; // rax
  __int64 v7; // rax
  char v8; // al
  char v9; // cl

  if ( a3 == 0xFFFF )
  {
    if ( a2 == 95 )
      return 1;
    v7 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 263LL, a2);
    v9 = 0;
    if ( v8 )
      return 1;
    return v9;
  }
  else
  {
    v5 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a3, a2);
  }
}
