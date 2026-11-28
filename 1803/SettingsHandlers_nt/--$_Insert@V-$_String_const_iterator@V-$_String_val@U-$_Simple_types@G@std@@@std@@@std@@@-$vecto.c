/*
 * XREFs of ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180051BF4
 * Callers:
 *     ?SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@4@@Z @ 0x1800533EC (-SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV-$basic_string@GU-.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180051F38 (--$_Uninit_copy@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEA.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18008FA94 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x1800AA004 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x180160BB0 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180161220 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 */

void std::vector<unsigned short>::_Insert<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  unsigned __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // r15
  __int64 v21; // rax
  void *v22; // [rsp+88h] [rbp+20h]
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v8 = (a4 - a3) >> 1;
  if ( v8 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 1 >= v8 )
    {
      std::_Uninit_copy<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
        a3,
        a4);
      std::rotate<unsigned short *>(a2, a1[1], 2 * v8 + a1[1]);
      a1[1] += 2 * v8;
    }
    else
    {
      v10 = (v9 - *a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v8 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + v8;
      v12 = (a1[2] - *a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = std::_Allocate<unsigned short>(v11, 0LL);
      v16 = v14;
      v22 = (void *)v14;
      try
      {
        std::vector<unsigned short>::_Umove<unsigned short *>(v15, *a1, a2, v14);
        v17 = std::_Uninit_copy<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                a3,
                a4);
        std::vector<unsigned short>::_Umove<unsigned short *>(v18, a2, a1[1], v17);
      }
      catch ( ... )
      {
        v21 = std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(v19, (__int64)va);
        std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
          v21,
          v22);
        throw;
      }
      v20 = ((a1[1] - *a1) >> 1) + v8;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = v16 + 2 * v11;
      a1[1] = v16 + 2 * v20;
      *a1 = v16;
    }
  }
}
