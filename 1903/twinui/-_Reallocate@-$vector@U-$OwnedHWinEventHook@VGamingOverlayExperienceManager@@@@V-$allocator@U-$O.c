/*
 * XREFs of ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x180257CD4
 * Callers:
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x180258284 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Uninit_move@PEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@U1@@std@@YAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B200 (--$_Uninit_move@PEAU-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V-$allocator@U.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x180258EA4 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_180258EA4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reallocate(
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager> > > *a4)
{
  OwnedHWinEventHook<GamingOverlayExperienceManager> *v6; // rdi
  OwnedHWinEventHook<GamingOverlayExperienceManager> *Mylast; // r12
  OwnedHWinEventHook<GamingOverlayExperienceManager> *Myfirst; // rbx
  __int64 v9; // r15
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *> >,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> >,0> > *v10; // rcx
  const char *v11; // r9
  OwnedHWinEventHook<GamingOverlayExperienceManager> *v12; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v13; // [rsp+28h] [rbp-30h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  OwnedHWinEventHook<GamingOverlayExperienceManager> *v15; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v15 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (OwnedHWinEventHook<GamingOverlayExperienceManager> *)operator new(8 * _Count), (v15 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>,OwnedHWinEventHook<GamingOverlayExperienceManager>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v12,
      v13);
  }
  catch ( ... )
  {
    operator delete(v15);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
      {
        if ( Myfirst->m_eventHook )
        {
          EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
          std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
            v10,
            &Myfirst->m_eventHook);
          if ( !UnhookWinEvent(Myfirst->m_eventHook) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0x76u,
              "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v11);
          LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
        }
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
