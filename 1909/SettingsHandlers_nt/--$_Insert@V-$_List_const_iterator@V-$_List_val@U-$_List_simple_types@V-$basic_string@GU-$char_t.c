/*
 * XREFs of ??$_Insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800558AC
 * Callers:
 *     ??$_Construct@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z @ 0x1800556C8 (--$_Construct@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_copy@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180055AA4 (--$_Uninit_copy@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$c.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B4FA4 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??$rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800B53C0 (--$rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x1800CD668 (-_Destroy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x1800CF584 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

void __fastcall std::vector<std::wstring>::_Insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v8; // r14
  _QWORD *i; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  char *v15; // r12
  __int64 v16; // rcx
  unsigned __int64 v17; // r14
  __int64 v18; // r14
  _RTL_AVL_TABLE *v19; // rcx
  __int64 v20; // [rsp+80h] [rbp+18h]
  void *v21; // [rsp+88h] [rbp+20h]

  v8 = 0LL;
  for ( i = a3; i != a4; i = (_QWORD *)*i )
    ++v8;
  if ( v8 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v10) >> 5 >= v8 )
    {
      std::_Uninit_copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
        a3,
        a4);
      v18 = 32 * v8;
      std::rotate<std::wstring *>(a2, *(_QWORD *)(a1 + 8), v18 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += v18;
    }
    else
    {
      v11 = (v10 - *(_QWORD *)a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - v11 < v8 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v12 = v11 + v8;
      v13 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
      v14 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
        v14 = v13 + (v13 >> 1);
      if ( v14 >= v12 )
        v12 = v14;
      v15 = 0LL;
      v21 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x7FFFFFFFFFFFFFFLL || (v15 = (char *)operator new(32 * v12), (v21 = v15) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        ((void (*)(void))std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>)();
        v20 = std::_Uninit_copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
                a3,
                a4);
        std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
          a2,
          *(_QWORD *)(a1 + 8),
          v20);
      }
      catch ( ... )
      {
        std::vector<std::wstring>::_Destroy(v16, v21, v20);
        std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
          v19,
          v21);
        throw;
      }
      v17 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5) + v8;
      if ( *(_QWORD *)a1 )
      {
        ((void (*)(void))std::vector<std::wstring>::_Destroy)();
        operator delete(*(void **)a1);
      }
      *(_QWORD *)(a1 + 16) = &v15[32 * v12];
      *(_QWORD *)(a1 + 8) = &v15[32 * v17];
      *(_QWORD *)a1 = v15;
    }
  }
}
