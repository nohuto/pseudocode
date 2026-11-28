/*
 * XREFs of ??$_Insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800CC6FC
 * Callers:
 *     ??$_Construct@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z @ 0x1800CC64C (--$_Construct@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004577C (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180046614 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ??$_Uninit_copy@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CC974 (--$_Uninit_copy@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$c.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::wstring>::_Insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
        void ***a1,
        char *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  void **v10; // r8
  __int64 v11; // r8
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  _QWORD *v15; // r12
  __int64 v16; // rcx
  void **v17; // rdi
  void **v18; // rbx
  unsigned __int64 v19; // r14
  __int64 v20; // r14
  __int64 v21; // rdx
  char *v22; // r8
  __int64 v23; // rax
  _RTL_AVL_TABLE *v24; // rcx
  _QWORD *v25; // [rsp+80h] [rbp+18h]
  void *v26; // [rsp+88h] [rbp+20h]

  if ( a3 != a4 )
  {
    v8 = 0LL;
    v9 = a3;
    do
    {
      ++v8;
      v9 = (_QWORD *)*v9;
    }
    while ( v9 != a4 );
    if ( v8 )
    {
      v10 = a1[1];
      if ( ((char *)a1[2] - (char *)v10) >> 5 >= v8 )
      {
        std::_Uninit_copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
          a3,
          a4);
        v20 = 32 * v8;
        v21 = (__int64)a1[1];
        v22 = (char *)(v20 + v21);
        v23 = v21;
        if ( a2 != (char *)v21 && (char *)v21 != v22 )
        {
          std::_Rotate<std::wstring *>(a2, v21, v22);
          v23 = (__int64)a1[1];
        }
        a1[1] = (void **)(v20 + v23);
      }
      else
      {
        v11 = ((char *)v10 - (char *)*a1) >> 5;
        if ( 0x7FFFFFFFFFFFFFFLL - v11 < v8 )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v12 = v11 + v8;
        v13 = ((char *)a1[2] - (char *)*a1) >> 5;
        v14 = 0LL;
        if ( 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
          v14 = v13 + (v13 >> 1);
        if ( v14 >= v12 )
          v12 = v14;
        v15 = 0LL;
        v26 = 0LL;
        if ( v12 )
        {
          if ( v12 > 0x7FFFFFFFFFFFFFFLL || (v15 = operator new(32 * v12), (v26 = v15) == 0LL) )
            std::_Xbad_alloc();
        }
        try
        {
          std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(*a1, a2, v15);
          v25 = (_QWORD *)std::_Uninit_copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
                            a3,
                            a4);
          std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(a2, a1[1], v25);
        }
        catch ( ... )
        {
          std::vector<std::wstring>::_Destroy(v16, (__int64)v26, (__int64)v25);
          std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v24, v26);
          throw;
        }
        v17 = a1[1];
        v18 = *a1;
        v19 = (((char *)v17 - (char *)*a1) >> 5) + v8;
        if ( *a1 )
        {
          if ( v18 != v17 )
          {
            do
            {
              if ( (unsigned __int64)v18[3] >= 8 )
                operator delete(*v18);
              v18[3] = (void *)7;
              v18[2] = 0LL;
              *(_WORD *)v18 = 0;
              v18 += 4;
            }
            while ( v18 != v17 );
            v18 = *a1;
          }
          operator delete(v18);
        }
        a1[2] = (void **)&v15[4 * v12];
        a1[1] = (void **)&v15[4 * v19];
        *a1 = (void **)v15;
      }
    }
  }
}
