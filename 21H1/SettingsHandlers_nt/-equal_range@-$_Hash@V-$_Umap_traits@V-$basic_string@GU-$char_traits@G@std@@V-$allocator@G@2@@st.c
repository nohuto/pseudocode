/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800DD580
 * Callers:
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800DCE04 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::equal_range(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v4; // r9
  _QWORD *v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // r11
  _QWORD *v18; // rbx
  __int64 v19; // rax

  v4 = a3[2];
  if ( a3[3] < 8uLL )
    v6 = a3;
  else
    v6 = (_QWORD *)*a3;
  v7 = 0LL;
  v8 = 0xCBF29CE484222325uLL;
  v9 = 2 * v4;
  if ( v9 )
  {
    do
    {
      v10 = *((unsigned __int8 *)v6 + v7++);
      v8 = 0x100000001B3LL * (v10 ^ v8);
    }
    while ( v7 < v9 );
  }
  v11 = qword_1803A2C58 & (v8 ^ HIDWORD(v8));
  if ( qword_1803A2C60 <= v11 )
    v11 += -1LL - ((unsigned __int64)qword_1803A2C58 >> 1);
  v12 = xmmword_1803A2C40;
  v13 = 2 * v11;
  v14 = *(_QWORD **)(xmmword_1803A2C40 + 8 * v13);
  while ( 1 )
  {
    v15 = qword_1803A2C30;
    v16 = *(_QWORD *)(v12 + 8 * v13) == qword_1803A2C30 ? qword_1803A2C30 : **(_QWORD **)(v12 + 8 * v13 + 8);
    if ( v14 == (_QWORD *)v16 )
      break;
    if ( std::operator==<unsigned short>(v14 + 2, a3) )
    {
      v18 = v17;
      while ( 1 )
      {
        v15 = qword_1803A2C30;
        v19 = *(_QWORD *)(xmmword_1803A2C40 + 8 * v13) == qword_1803A2C30
            ? qword_1803A2C30
            : **(_QWORD **)(xmmword_1803A2C40 + 8 * v13 + 8);
        if ( v17 == (_QWORD *)v19 )
          break;
        if ( !std::operator==<unsigned short>(a3, v17 + 2) )
        {
          v15 = qword_1803A2C30;
          break;
        }
        v17 = (_QWORD *)*v17;
      }
      if ( v18 != v17 )
      {
        *a2 = (__int64)v18;
        a2[1] = (__int64)v17;
        return a2;
      }
      break;
    }
    v14 = (_QWORD *)*v17;
    v12 = xmmword_1803A2C40;
  }
  *a2 = v15;
  a2[1] = v15;
  return a2;
}
