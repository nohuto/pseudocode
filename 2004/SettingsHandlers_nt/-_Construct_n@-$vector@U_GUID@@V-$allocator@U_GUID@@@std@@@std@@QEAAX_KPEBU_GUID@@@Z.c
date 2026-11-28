/*
 * XREFs of ?_Construct_n@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z @ 0x18011B190
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A0DC (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_fill_n@PEAU_GUID@@_KU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAXPEAU_GUID@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011B650 (--$_Uninit_fill_n@PEAU_GUID@@_KU1@V-$allocator@U_GUID@@@std@@U1@@std@@YAXPEAU_GUID@@_KPEBU1@AEAU.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_UNKNOWN **__fastcall std::vector<_GUID>::_Construct_n(_QWORD *a1, unsigned __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rsi
  char *v5; // rax
  char *v6; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
    v4 = 16 * a2;
    v5 = (char *)operator new(16 * a2);
    if ( !v5 )
      std::_Xbad_alloc();
    *a1 = v5;
    a1[1] = v5;
    v6 = &v5[v4];
    a1[2] = v6;
    try
    {
      result = (_UNKNOWN **)std::_Uninit_fill_n<_GUID *,unsigned __int64,_GUID,std::allocator<_GUID>,_GUID>();
      a1[1] = v6;
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>((__int64)a1);
      throw;
    }
  }
  return result;
}
