/*
 * XREFs of _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x18025B48C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024___::Run @ 0x18025D110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025A260 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 *     ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ @ 0x18025B934 (-FetchAllSessions@AppList@GamingAudio@@AEAAXXZ.c)
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x18025D44C (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d3fa10ba57aed076903ca65e459d4024_::operator()(Microsoft::WRL::WeakRef **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  HRESULT updated; // eax
  HRESULT v4; // eax
  HRESULT v5; // eax
  Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager> strongEM; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)&(*a1)[14];
  EnterCriticalSection(v2);
  strongEM.ptr_ = (Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *)v2;
  GamingAudio::AppList::FetchAllSessions((GamingAudio::AppList *)*a1);
  updated = GamingAudio::AppList::UpdateMasterListBasedOnSessionMap((GamingAudio::AppList *)*a1);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x24Au,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      updated);
  if ( v2 )
    LeaveCriticalSection(v2);
  if ( *((_BYTE *)a1 + 8) )
  {
    strongEM.ptr_ = 0LL;
    v4 = Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
           *a1 + 13,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager> >)&strongEM);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x25Cu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v4);
    if ( strongEM.ptr_ )
    {
      v5 = strongEM.ptr_->HandleAudioChanged(strongEM.ptr_, -1);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x261u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v5);
    }
    ptr = strongEM.ptr_;
    if ( strongEM.ptr_ )
    {
      strongEM.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
}
