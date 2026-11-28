/*
 * XREFs of ??$_Insert@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@PEAPEBG1Uforward_iterator_tag@1@@Z @ 0x1800446D0
 * Callers:
 *     ??$_Construct@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAPEBG0@Z @ 0x18003F700 (--$_Construct@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004415C (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180044F54 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ??$_Uninit_copy@PEAPEBGPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAPEBG0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180045054 (--$_Uninit_copy@PEAPEBGPEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloc.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::wstring>::_Insert<unsigned short const * *>(
        void ***a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rdi
  void **v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  _QWORD *v14; // r14
  __int64 v15; // rcx
  void **v16; // r12
  void **v17; // rbx
  unsigned __int64 v18; // rdi
  __int64 v19; // rdi
  char *v20; // rdx
  char *v21; // rax
  _RTL_AVL_TABLE *v22; // rcx
  _QWORD *v23; // [rsp+80h] [rbp+18h]
  void *v24; // [rsp+88h] [rbp+20h]

  v8 = (a4 - a3) >> 3;
  if ( v8 )
  {
    v9 = a1[1];
    if ( ((char *)a1[2] - (char *)v9) >> 5 >= v8 )
    {
      std::_Uninit_copy<unsigned short const * *,std::wstring *,std::allocator<std::wstring>>(a3, a4);
      v19 = 32 * v8;
      v20 = (char *)a1[1];
      v21 = v20;
      if ( a2 != v20 && v20 != &v20[v19] )
      {
        std::_Rotate<std::wstring *>(a2);
        v21 = (char *)a1[1];
      }
      a1[1] = (void **)&v21[v19];
    }
    else
    {
      v10 = ((char *)v9 - (char *)*a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - v10 < v8 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + v8;
      v12 = ((char *)a1[2] - (char *)*a1) >> 5;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v24 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x7FFFFFFFFFFFFFFLL || (v14 = operator new(32 * v11), (v24 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(*a1, a2, v14);
        v23 = (_QWORD *)std::_Uninit_copy<unsigned short const * *,std::wstring *,std::allocator<std::wstring>>(a3, a4);
        std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(a2, a1[1], v23);
      }
      catch ( ... )
      {
        std::vector<std::wstring>::_Destroy(v15, (__int64)v24, (__int64)v23);
        std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v22, v24);
        throw;
      }
      v16 = a1[1];
      v17 = *a1;
      v18 = (((char *)v16 - (char *)*a1) >> 5) + v8;
      if ( *a1 )
      {
        if ( v17 != v16 )
        {
          do
          {
            if ( (unsigned __int64)v17[3] >= 8 )
              operator delete(*v17);
            v17[3] = (void *)7;
            v17[2] = 0LL;
            *(_WORD *)v17 = 0;
            v17 += 4;
          }
          while ( v17 != v16 );
          v17 = *a1;
        }
        operator delete(v17);
      }
      a1[2] = (void **)&v14[4 * v11];
      a1[1] = (void **)&v14[4 * v18];
      *a1 = (void **)v14;
    }
  }
}
