/*
 * XREFs of _std::_Uninit_move_OwnedHWinEventHook_GamingOverlayExperienceManager______ptr64_OwnedHWinEventHook_GamingOverlayExperienceManager______ptr64_std::allocator_OwnedHWinEventHook_GamingOverlayExperienceManager____OwnedHWinEventHook_GamingOverlayExperienceManager____::_1_::catch$2 @ 0x1801C6EA7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x1801CEB78 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V-$_Uhas.c)
 */

void __fastcall __noreturn std::_Uninit_move_OwnedHWinEventHook_GamingOverlayExperienceManager______ptr64_OwnedHWinEventHook_GamingOverlayExperienceManager______ptr64_std::allocator_OwnedHWinEventHook_GamingOverlayExperienceManager____OwnedHWinEventHook_GamingOverlayExperienceManager____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  HWINEVENTHOOK *i; // rbx
  __int64 v4; // rcx
  const char *v5; // r9

  for ( i = *(HWINEVENTHOOK **)(a2 + 88); i != *(HWINEVENTHOOK **)(a2 + 80); ++i )
  {
    if ( *i )
    {
      EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
      std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
        v4,
        i);
      if ( !UnhookWinEvent(*i) )
        wil::details::in1diag3::_Log_GetLastError(
          *(wil::details::in1diag3 **)(a2 + 56),
          (void *)0x70,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v5);
      LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
    }
  }
  throw;
}
