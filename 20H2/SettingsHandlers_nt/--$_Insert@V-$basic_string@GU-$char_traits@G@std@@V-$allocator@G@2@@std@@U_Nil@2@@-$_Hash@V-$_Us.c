/*
 * XREFs of ??$_Insert@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x18003C78C
 * Callers:
 *     _lambda_d6be27003d456e2c08b569babc080681_::operator() @ 0x18001D5B8 (_lambda_d6be27003d456e2c08b569babc080681_--operator().c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003A2EC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003DAA8 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Buynode@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004436C (--$_Buynode@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_List_buy@V-$basic_.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180238C9C (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring,std::_Nil>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r11
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *iter; // rax
  __int64 v27; // [rsp+50h] [rbp+8h] BYREF
  __int64 v28; // [rsp+60h] [rbp+18h] BYREF

  v27 = a1;
  v3 = a3;
  v5 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v6 = 0xCBF29CE484222325uLL;
  v7 = 0LL;
  v8 = 2 * v5;
  if ( v8 )
  {
    do
      v6 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v7++) ^ v6);
    while ( v7 < v8 );
  }
  v9 = (HIDWORD(v6) ^ v6) & qword_18039F368;
  if ( qword_18039F370 <= v9 )
    v9 += -1LL - ((unsigned __int64)qword_18039F368 >> 1);
  v10 = 2 * v9;
  v11 = xmmword_18039F350;
  v12 = (_QWORD *)qword_18039F340;
  if ( *(_QWORD *)(xmmword_18039F350 + 8 * v10) == qword_18039F340 )
    v13 = qword_18039F340;
  else
    v13 = **(_QWORD **)(xmmword_18039F350 + 8 * v10 + 8);
  if ( v13 == *(_QWORD *)(xmmword_18039F350 + 8 * v10) )
  {
LABEL_18:
    v15 = *v12;
    v16 = std::_List_buy<std::wstring>::_Buynode<std::wstring>(v11, *v12, *(_QWORD *)(*v12 + 8LL), v3, -2LL);
    if ( qword_18039F348 == 0x555555555555554LL )
      std::_Xlength_error("list<T> too long");
    ++qword_18039F348;
    *(_QWORD *)(v15 + 8) = v16;
    **(_QWORD **)(v16 + 8) = v16;
    v17 = qword_18039F340;
    v18 = *(_QWORD *)qword_18039F340;
    v27 = v18;
    v19 = *(_QWORD *)v18;
    if ( v13 != *(_QWORD *)v18 )
    {
      **(_QWORD **)(v18 + 8) = v19;
      **(_QWORD **)(v19 + 8) = v13;
      **(_QWORD **)(v13 + 8) = v18;
      v20 = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v13 + 8) = *(_QWORD *)(v19 + 8);
      *(_QWORD *)(v19 + 8) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 8) = v20;
      v17 = qword_18039F340;
    }
    if ( *(_QWORD *)(xmmword_18039F350 + 8 * v10) == v17 )
    {
      *(_QWORD *)(xmmword_18039F350 + 8 * v10) = v18;
      *(_QWORD *)(xmmword_18039F350 + 8 * v10 + 8) = v18;
    }
    else if ( *(_QWORD *)(xmmword_18039F350 + 8 * v10) == v13 )
    {
      *(_QWORD *)(xmmword_18039F350 + 8 * v10) = v18;
    }
    else
    {
      v21 = *(__int64 **)(xmmword_18039F350 + 8 * v10 + 8);
      v22 = *v21;
      *(_QWORD *)(xmmword_18039F350 + 8 * v10 + 8) = *v21;
      if ( v22 != v18 )
      {
        v23 = *(_QWORD *)(xmmword_18039F350 + 8 * v10 + 8);
        v24 = *(_QWORD *)(v23 + 8);
        *(_QWORD *)(xmmword_18039F350 + 8 * v10 + 8) = v24;
      }
    }
    try
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Check_size(&qword_18039F340);
      *(_QWORD *)a2 = v18;
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    catch ( ... )
    {
      iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
               v25,
               &v27,
               v27);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        &qword_18039F340,
        &v28,
        *iter);
      throw;
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)(v13 + 8);
      if ( std::operator==<unsigned short>(v3, (_QWORD *)(v13 + 16)) )
        break;
      if ( v13 == *(_QWORD *)(xmmword_18039F350 + 8 * v10) )
        goto LABEL_16;
    }
    if ( !std::operator==<unsigned short>((_QWORD *)(v13 + 16), v3) )
    {
      v13 = *(_QWORD *)v13;
LABEL_16:
      v12 = (_QWORD *)qword_18039F340;
      goto LABEL_18;
    }
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  return result;
}
