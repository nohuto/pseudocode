/*
 * XREFs of ??$_Insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@00Uforward_iterator_tag@1@@Z @ 0x1800DF9E4
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF75C (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004577C (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180046614 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CC67C (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$ch.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::wstring>::_Insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        void ***a1,
        char *a2,
        void **a3,
        void **a4)
{
  unsigned __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  _QWORD *v14; // r12
  _QWORD *v15; // rax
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

  v8 = ((char *)a4 - (char *)a3) >> 5;
  if ( v8 )
  {
    v9 = (__int64)a1[1];
    if ( ((__int64)a1[2] - v9) >> 5 >= v8 )
    {
      std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
        a3,
        a4,
        v9);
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
      v10 = (v9 - (__int64)*a1) >> 5;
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
      v26 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x7FFFFFFFFFFFFFFLL || (v14 = operator new(32 * v11), (v26 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v15 = std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(*a1, a2, v14);
        v25 = (_QWORD *)std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring *,std::allocator<std::wstring>>(
                          a3,
                          a4,
                          (__int64)v15);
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
      a1[2] = (void **)&v14[4 * v11];
      a1[1] = (void **)&v14[4 * v19];
      *a1 = (void **)v14;
    }
  }
}
