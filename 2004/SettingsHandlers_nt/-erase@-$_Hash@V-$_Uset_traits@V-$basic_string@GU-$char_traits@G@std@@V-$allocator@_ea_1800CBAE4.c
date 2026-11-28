/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CBAE4
 * Callers:
 *     ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800CAF60 (-HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800382CC (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180039510 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@@Z @ 0x18003F1A4 (-erase@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  _QWORD *v5; // rcx
  __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r11
  __int64 v13; // r11
  _QWORD *i; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  __int64 v24; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2[2];
  if ( a2[3] < 8uLL )
    v5 = a2;
  else
    v5 = (_QWORD *)*a2;
  v6 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  v9 = 2 * v3;
  if ( v9 )
  {
    do
    {
      v10 = *((unsigned __int8 *)v5 + v8++);
      v7 = 0x100000001B3LL * (v10 ^ v7);
    }
    while ( v8 < v9 );
  }
  v11 = a1[5];
  v12 = v11 & (v7 ^ HIDWORD(v7));
  if ( a1[6] <= v12 )
    v12 += -1LL - (v11 >> 1);
  v13 = 2 * v12;
  for ( i = *(_QWORD **)(a1[2] + 8 * v13); ; i = (_QWORD *)*i )
  {
    v15 = a1[2];
    v16 = (_QWORD *)*a1;
    if ( *(_QWORD *)(v15 + 8 * v13) == *a1 )
      v17 = (_QWORD *)*a1;
    else
      v17 = **(_QWORD ***)(v15 + 8 * v13 + 8);
    if ( i == v17 )
      goto LABEL_24;
    if ( std::operator==<unsigned short>(i + 2, a2) )
      break;
  }
  v18 = i;
  while ( 1 )
  {
    v19 = a1[2];
    v16 = (_QWORD *)*a1;
    v20 = *(_QWORD *)(v19 + 8 * v13) == *a1 ? (_QWORD *)*a1 : **(_QWORD ***)(v19 + 8 * v13 + 8);
    if ( i == v20 )
      break;
    if ( !std::operator==<unsigned short>(a2, i + 2) )
    {
      v16 = (_QWORD *)*a1;
      break;
    }
    i = (_QWORD *)*i;
  }
  if ( v18 == i )
  {
LABEL_24:
    v18 = v16;
    i = v16;
  }
  v21 = v18;
  if ( v18 != i )
  {
    do
    {
      v21 = (_QWORD *)*v21;
      ++v6;
    }
    while ( v21 != i );
    v16 = (_QWORD *)*a1;
  }
  if ( v18 == (_QWORD *)*v16 && i == v16 )
  {
    std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((__int64)a1);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
      a1,
      8LL);
  }
  else
  {
    while ( v18 != i )
    {
      v22 = v18;
      v18 = (_QWORD *)*v18;
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        (void **)a1,
        &v24,
        v22);
    }
  }
  return v6;
}
