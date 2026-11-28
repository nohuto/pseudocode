/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1802FB4D8
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803005D0 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1800C3FFC (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v2; // rdi
  int v3; // ebx
  char *v4; // r14
  __int64 v5; // rbp
  char *v6; // rcx

  v2 = 0LL;
  v3 = *(_BYTE *)this == 0 ? 0x80004005 : 0;
  if ( *(_BYTE *)this )
  {
    v4 = (char *)this + 24;
    v5 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v3 = DirectUI::DuiPVLTrigger::EnsureObject((void **)this + 2);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
               *((_QWORD *)this + 2),
               v4,
               (char *)this + 48,
               0LL);
      if ( v3 < 0 && (_DWORD)v5 )
      {
        do
        {
          if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
            v6 = (char *)*((_QWORD *)v4 + 1);
          else
            v6 = v4 + 8;
          DirectUI::Element::SetVisible(*(DirectUI::Element **)&v6[v2], 1);
          v2 += 8LL;
          --v5;
        }
        while ( v5 );
      }
      *(_DWORD *)v4 &= 0xF0000000;
      *((_DWORD *)this + 12) &= 0xF0000000;
    }
  }
  return (unsigned int)v3;
}
