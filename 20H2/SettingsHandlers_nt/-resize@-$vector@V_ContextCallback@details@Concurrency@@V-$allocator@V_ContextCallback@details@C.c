/*
 * XREFs of ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x1800F9BDC
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9428 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x1800F9D44 (-_Reallocate@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@deta.c)
 *     ??$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAXPEAV_ContextCallback@details@Concurrency@@_KAEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FA9F0 (--$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV-$allocator@V_ContextCallback.c)
 */

void __fastcall std::vector<Concurrency::details::_ContextCallback>::resize(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r8

  v2 = a2;
  v4 = a1[1];
  v5 = *a1;
  if ( a2 >= v4 - v5 )
  {
    if ( a2 <= v4 - v5 )
      return;
    v7 = v5 - v4 + a2;
    if ( a1[2] - v4 < v7 )
    {
      if ( v5 - v4 - 1 < v7 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v8 = a1[2] - v5;
      v9 = 0LL;
      if ( ~(v8 >> 1) >= v8 )
        v9 = v8 + (v8 >> 1);
      if ( v9 >= a2 )
        a2 = v9;
      std::vector<Concurrency::details::_ContextCallback>::_Reallocate(a1, a2);
    }
    try
    {
      std::_Uninit_def_fill_n<Concurrency::details::_ContextCallback *,unsigned __int64,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>();
      v5 = v2 + *a1;
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>((__int64)a1);
      throw;
    }
    goto LABEL_14;
  }
  v6 = v5 + a2;
  if ( v5 + a2 == v5 )
  {
LABEL_14:
    a1[1] = v5;
    return;
  }
  if ( v6 != v4 )
    a1[1] = v6;
}
