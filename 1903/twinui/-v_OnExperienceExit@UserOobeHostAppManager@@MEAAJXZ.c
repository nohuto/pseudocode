/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18044AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x180447AE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___.c)
 */

__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  int v2; // ebx
  bool m_launchingHostApp; // bl
  void *m_ptr; // rcx
  HWND WindowW; // rax
  DWORD CurrentThreadId; // eax
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> pdwData; // [rsp+38h] [rbp+10h] BYREF

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         L"ExitReason",
         (unsigned int *)&pdwData) >= 0 )
  {
    if ( !LODWORD(pdwData.__this) )
    {
      v2 = 2;
      goto LABEL_6;
    }
    if ( LODWORD(pdwData.__this) == 1 )
    {
      v2 = 1;
LABEL_6:
      wil::details::SetEvent(this->m_appCompletedEvent.m_ptr);
      goto LABEL_18;
    }
  }
  AcquireSRWLockShared(&this->m_lock.m_lock);
  m_launchingHostApp = this->m_launchingHostApp;
  if ( this != (UserOobeHostAppManager *)-16LL )
    ReleaseSRWLockShared(&this->m_lock.m_lock);
  if ( m_launchingHostApp )
  {
    AcquireSRWLockExclusive(&this->m_lock.m_lock);
    m_ptr = this->m_appCompletedEvent.m_ptr;
    this->m_hostAppClosedWhileLaunching = 1;
    wil::details::SetEvent(m_ptr);
    if ( this != (UserOobeHostAppManager *)-16LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    goto LABEL_17;
  }
  if ( this->m_isNthUser )
  {
    wil::details::SetEvent(this->m_appCompletedEvent.m_ptr);
LABEL_17:
    v2 = 0;
    goto LABEL_18;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || (v2 = 0, !GetPropW(WindowW, L"IsExplorerShuttingDown")) )
  {
    pdwData.__this = this;
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
      v8,
      v7,
      CurrentThreadId,
      &pdwData);
    goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_7566d91798643193452745fc1963c856_Traceguids, v2);
  return 0LL;
}
