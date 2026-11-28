/*
 * XREFs of ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140045818
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400283A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

void __fastcall CUser::RestoreNetworkConnections(CUser *this, unsigned int a2)
{
  int v2; // edi
  HANDLE *v3; // rbx
  DWORD v4; // esi
  int LastError; // eax
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  HANDLE EventW; // rax
  DWORD v9; // eax

  v2 = 0;
  v3 = (HANDLE *)((char *)this + 432);
  *((_QWORD *)this + 54) = 0LL;
  if ( a2 <= 0x1E )
    v4 = 1000 * a2;
  else
    v4 = -1;
  LastError = CUser::ImpersonateUser(this, 0);
  if ( LastError )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v6 = 162;
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_9;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    LastError = GetLastError();
    v6 = 163;
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_9:
    WPP_SF_d(v7, v6, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, LastError);
    goto LABEL_26;
  }
  if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)RestoreConnections, v3, 0x100u) )
  {
    if ( WaitForSingleObject(*v3, v4) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA5u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA4u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        v9);
    }
    CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_26:
  if ( v2 )
    RevertToSelf();
}
