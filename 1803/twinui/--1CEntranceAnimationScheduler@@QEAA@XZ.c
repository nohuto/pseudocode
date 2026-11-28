/*
 * XREFs of ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1802FB158
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803005D0 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall CEntranceAnimationScheduler::~CEntranceAnimationScheduler(CEntranceAnimationScheduler *this, void *a2)
{
  int v2; // eax
  DirectUI *v4; // rcx
  int v5; // eax
  DirectUI *v6; // rcx

  v2 = *((_DWORD *)this + 12);
  if ( (v2 & 0x10000000) != 0 )
  {
    v4 = (DirectUI *)*((_QWORD *)this + 7);
    if ( v4 )
    {
      DirectUI::HFree(v4, a2);
      *((_QWORD *)this + 7) = 0LL;
      v2 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 16) = 0;
  }
  *((_DWORD *)this + 12) = v2 & 0xE0000000;
  v5 = *((_DWORD *)this + 6);
  if ( (v5 & 0x10000000) != 0 )
  {
    v6 = (DirectUI *)*((_QWORD *)this + 4);
    if ( v6 )
    {
      DirectUI::HFree(v6, a2);
      *((_QWORD *)this + 4) = 0LL;
      v5 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 10) = 0;
  }
  *((_DWORD *)this + 6) = v5 & 0xE0000000;
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)this + 2);
}
