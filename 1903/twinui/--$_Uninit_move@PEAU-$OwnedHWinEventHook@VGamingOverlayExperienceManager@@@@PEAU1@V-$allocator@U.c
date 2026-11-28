/*
 * XREFs of ??$_Uninit_move@PEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@U1@@std@@YAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B200
 * Callers:
 *     ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x180257CD4 (-_Reallocate@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$O.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
OwnedHWinEventHook<GamingOverlayExperienceManager> *__fastcall std::_Uninit_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>,OwnedHWinEventHook<GamingOverlayExperienceManager>>(
        OwnedHWinEventHook<GamingOverlayExperienceManager> *_First,
        OwnedHWinEventHook<GamingOverlayExperienceManager> *_Last,
        OwnedHWinEventHook<GamingOverlayExperienceManager> *_Dest,
        std::_Wrap_alloc<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager> > > *a4,
        OwnedHWinEventHook<GamingOverlayExperienceManager> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *> >,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> >,0> > *v7; // rcx
  const char *v8; // r9
  HWINEVENTHOOK__ *const *i; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  OwnedHWinEventHook<GamingOverlayExperienceManager> *v11; // [rsp+50h] [rbp+18h]
  OwnedHWinEventHook<GamingOverlayExperienceManager> *_Next; // [rsp+58h] [rbp+20h]

  v11 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      _Dest->m_eventHook = _First->m_eventHook;
      _First->m_eventHook = 0LL;
      v11 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = &_Next->m_eventHook; i != (HWINEVENTHOOK__ *const *)v11; ++i )
    {
      if ( *i )
      {
        EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
        std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
          v7,
          i);
        if ( !UnhookWinEvent(*i) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x76u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v8);
        LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
      }
    }
    throw;
  }
  return _Dest;
}
