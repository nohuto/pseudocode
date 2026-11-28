/*
 * XREFs of ??$_Insert@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800CBC8C
 * Callers:
 *     ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800CA7A0 (-HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800D1C78 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003A2EC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003DAA8 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800CC150 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_List_buy@V-$bas.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180238C9C (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring const &,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r11
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  _QWORD *iter; // rax
  _QWORD v32[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v34; // [rsp+60h] [rbp+18h] BYREF

  v3 = a3;
  v6 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  v9 = 2 * v6;
  if ( v9 )
  {
    do
      v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v8++) ^ v7);
    while ( v8 < v9 );
  }
  v10 = (HIDWORD(v7) ^ v7) & a1[5];
  if ( a1[6] <= v10 )
    v10 += -1LL - ((unsigned __int64)a1[5] >> 1);
  v11 = (_QWORD *)*a1;
  v12 = 2 * v10;
  v13 = a1[2];
  v14 = *(_QWORD **)(v13 + 8 * v12);
  if ( (_QWORD *)*a1 != v14 )
  {
    v11 = **(_QWORD ***)(v13 + 8 * v12 + 8);
    if ( v11 != v14 )
    {
      while ( 1 )
      {
        v11 = (_QWORD *)v11[1];
        if ( std::operator==<unsigned short>(v3, v11 + 2) )
          break;
        if ( v11 == *(_QWORD **)(a1[2] + 8 * v12) )
          goto LABEL_15;
      }
      if ( std::operator==<unsigned short>(v11 + 2, v3) )
      {
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v11 = (_QWORD *)*v11;
    }
  }
LABEL_15:
  v16 = *(_QWORD *)*a1;
  v17 = std::_List_buy<std::wstring>::_Buynode<std::wstring const &>(v14, v16, *(_QWORD *)(v16 + 8), v3, -2LL);
  v18 = a1[1];
  if ( v18 == 0x555555555555554LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v18 + 1;
  *(_QWORD *)(v16 + 8) = v17;
  **(_QWORD **)(v17 + 8) = v17;
  v19 = (__int64 *)*a1;
  v20 = *(_QWORD *)*a1;
  v34 = v20;
  v21 = *(_QWORD *)v20;
  if ( v11 != *(_QWORD **)v20 )
  {
    **(_QWORD **)(v20 + 8) = v21;
    **(_QWORD **)(v21 + 8) = v11;
    *(_QWORD *)v11[1] = v20;
    v22 = v11[1];
    v11[1] = *(_QWORD *)(v21 + 8);
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = v22;
    v19 = (__int64 *)*a1;
  }
  v23 = a1[2];
  if ( *(__int64 **)(v23 + 8 * v12) == v19 )
  {
    *(_QWORD *)(v23 + 8 * v12) = v20;
    v24 = a1[2];
    *(_QWORD *)(v24 + 8 * v12 + 8) = v20;
  }
  else if ( *(_QWORD **)(v23 + 8 * v12) == v11 )
  {
    *(_QWORD *)(v23 + 8 * v12) = v20;
  }
  else
  {
    v25 = *(__int64 **)(v23 + 8 * v12 + 8);
    v26 = *v25;
    *(_QWORD *)(v23 + 8 * v12 + 8) = *v25;
    if ( v26 != v20 )
    {
      v27 = a1[2];
      v28 = *(_QWORD *)(v27 + 8 * v12 + 8);
      v29 = *(_QWORD *)(v28 + 8);
      *(_QWORD *)(v27 + 8 * v12 + 8) = v29;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = v20;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v30,
             &v34,
             v34);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
      (void **)a1,
      v32,
      (_QWORD *)*iter);
    throw;
  }
  return result;
}
