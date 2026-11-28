/*
 * XREFs of _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x18025A26C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024___::Run @ 0x18025BF00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d3fa10ba57aed076903ca65e459d4024___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180259040 (--$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@Q.c)
 *     ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ @ 0x18025A714 (-FetchAllSessions@AppList@GamingAudio@@AEAAXXZ.c)
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x18025C23C (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d3fa10ba57aed076903ca65e459d4024_::operator()(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int updated; // eax
  int v4; // eax
  int v5; // eax
  struct IInspectable *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IInspectable *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 112LL);
  EnterCriticalSection(v2);
  v8 = (struct IInspectable *)v2;
  GamingAudio::AppList::FetchAllSessions(*(GamingAudio::AppList **)a1);
  updated = GamingAudio::AppList::UpdateMasterListBasedOnSessionMap(*(GamingAudio::AppList **)a1);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24A,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (const char *)(unsigned int)updated);
  if ( v2 )
    LeaveCriticalSection(v2);
  if ( *(_BYTE *)(a1 + 8) )
  {
    v8 = 0LL;
    v4 = Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
           (Microsoft::WRL::WeakRef *)(*(_QWORD *)a1 + 104LL),
           &v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25C,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v4);
    if ( v8 )
    {
      v5 = ((__int64 (__fastcall *)(struct IInspectable *, __int64))v8->lpVtbl[8].AddRef)(v8, 0xFFFFFFFFLL);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x261,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v5);
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->Release)(v6);
    }
  }
}
