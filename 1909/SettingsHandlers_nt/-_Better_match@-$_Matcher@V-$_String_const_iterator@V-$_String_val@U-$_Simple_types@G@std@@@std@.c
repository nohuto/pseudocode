/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x18012F29C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180131348 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x18012D98C (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  int v1; // r10d
  __int64 i; // rdi
  _QWORD *v4; // rax
  int v5; // r10d
  __int64 v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // r11
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r11
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(int *)(a1 + 196) <= 0 )
    return 0;
  for ( i = 0LL; ; i += 16LL )
  {
    v4 = std::vector<bool>::operator[]((__int64 *)(a1 + 72), &v16, v1);
    if ( ((1 << v4[1]) & *(_DWORD *)*v4) == 0 )
      goto LABEL_7;
    v7 = std::vector<bool>::operator[]((__int64 *)(a1 + 8), v17, v6);
    if ( ((1 << v7[1]) & *(_DWORD *)*v7) == 0 )
      goto LABEL_7;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(i + v10) != *(_QWORD *)(i + v9) )
      break;
    if ( *(_QWORD *)(i + v10 + 8) != *(_QWORD *)(i + v9 + 8) )
    {
      v12 = 2 * v8;
      v13 = *(_QWORD *)(v9 + 8 * v12 + 8);
      v14 = *(_QWORD *)(v10 + 8 * v12 + 8);
      return (__int64)((v14 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v13 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
LABEL_7:
    v1 = v5 + 1;
    if ( v1 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v15 = 2 * v8;
  v13 = *(_QWORD *)(v9 + 8 * v15);
  v14 = *(_QWORD *)(v10 + 8 * v15);
  return (__int64)((v14 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v13 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
}
