/*
 * XREFs of ??$_Uninit_move@PEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@U1@@std@@YAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180225D74
 * Callers:
 *     ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x180232D50 (-_Reallocate@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$O.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
HWINEVENTHOOK *__fastcall std::_Uninit_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>,OwnedHWinEventHook<GamingOverlayExperienceManager>>(
        HWINEVENTHOOK *a1,
        HWINEVENTHOOK *a2,
        HWINEVENTHOOK *a3)
{
  __int64 v4; // rcx
  const char *v5; // r9
  HWINEVENTHOOK *i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWINEVENTHOOK *v8; // [rsp+50h] [rbp+18h]
  HWINEVENTHOOK *v9; // [rsp+58h] [rbp+20h]

  v8 = a3;
  v9 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *a3 = *a1;
      *a1 = 0LL;
      v8 = ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    for ( i = v9; i != v8; ++i )
    {
      if ( *i )
      {
        EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
        std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
          v4,
          i);
        if ( !UnhookWinEvent(*i) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x76,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v5);
        LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
      }
    }
    throw;
  }
  return a3;
}
