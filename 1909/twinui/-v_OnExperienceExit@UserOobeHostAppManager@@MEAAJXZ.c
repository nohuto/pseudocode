/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18044A570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x180447178 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___.c)
 */

__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  void *v2; // rdx
  int v3; // ebx
  void *v4; // rdx
  char v5; // bl
  wil::details *v6; // rcx
  void *v7; // rdx
  HWND WindowW; // rax
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  UserOobeHostAppManager *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         (const WCHAR *)L"ExitReason",
         (unsigned int *)&v13) >= 0 )
  {
    if ( !(_DWORD)v13 )
    {
      v3 = 2;
      goto LABEL_6;
    }
    if ( (_DWORD)v13 == 1 )
    {
      v3 = 1;
LABEL_6:
      wil::details::SetEvent(*((wil::details **)this + 4), v2);
      goto LABEL_18;
    }
  }
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v5 = *((_BYTE *)this + 24);
  if ( this != (UserOobeHostAppManager *)-16LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 2);
  if ( v5 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v6 = (wil::details *)*((_QWORD *)this + 4);
    *((_BYTE *)this + 25) = 1;
    wil::details::SetEvent(v6, v7);
    if ( this != (UserOobeHostAppManager *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    goto LABEL_17;
  }
  if ( *((_BYTE *)this + 176) )
  {
    wil::details::SetEvent(*((wil::details **)this + 4), v4);
LABEL_17:
    v3 = 0;
    goto LABEL_18;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || (v3 = 0, !GetPropW(WindowW, L"IsExplorerShuttingDown")) )
  {
    v13 = this;
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
      v11,
      v10,
      CurrentThreadId,
      &v13);
    goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_7566d91798643193452745fc1963c856_Traceguids, v3);
  return 0LL;
}
