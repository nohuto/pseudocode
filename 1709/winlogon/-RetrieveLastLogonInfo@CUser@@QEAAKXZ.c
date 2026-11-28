/*
 * XREFs of ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140064E64
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023780 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400643D8 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::RetrieveLastLogonInfo(_LUID *this)
{
  ULONG v2; // edi
  NTSTATUS LogonSessionData; // esi
  char *v4; // r8
  int v5; // eax
  CSession *v6; // rcx
  unsigned __int16 v7; // dx
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // esi
  unsigned __int16 *v13; // rcx
  PVOID Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Buffer = 0LL;
  LogonSessionData = LsaGetLogonSessionData(this + 16, (PSECURITY_LOGON_SESSION_DATA *)&Buffer);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x87u,
        (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        LogonSessionData);
    }
    v2 = RtlNtStatusToDosError(LogonSessionData);
    goto LABEL_28;
  }
  v4 = (char *)Buffer;
  if ( !*((_QWORD *)Buffer + 18) )
  {
    LOBYTE(v5) = CUser::IsCachedLogon((CUser *)this);
    if ( !v5 )
    {
      v2 = 5;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 133;
LABEL_22:
        WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
  }
  *(_OWORD *)&this[52].LowPart = *((_OWORD *)v4 + 9);
  this[54] = *(_LUID *)(v4 + 160);
  if ( !*(_QWORD *)&this[55] )
  {
    if ( *((_WORD *)Buffer + 60) )
    {
      v8 = WLAlloc(*((unsigned __int16 *)Buffer + 60) + 2LL);
      this[55] = (_LUID)v8;
      if ( !v8 )
      {
LABEL_11:
        v2 = 8;
        goto LABEL_28;
      }
      memcpy_0(v8, *((const void **)Buffer + 16), *((unsigned __int16 *)Buffer + 60));
    }
    else
    {
      v9 = -1LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(*(_QWORD *)&this[11] + 2 * v10) );
      do
        ++v9;
      while ( *(_WORD *)(*(_QWORD *)&this[13] + 2 * v9) );
      v11 = (unsigned int)(v10 + 2 + v9);
      v12 = v11;
      v13 = (unsigned __int16 *)WLAlloc(2 * v11);
      this[55] = (_LUID)v13;
      if ( !v13 )
        goto LABEL_11;
      StringCchPrintfW(v13, v12, L"%s\\%s", *(_QWORD *)&this[13], *(_QWORD *)&this[11]);
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v7 = 134;
    goto LABEL_22;
  }
LABEL_28:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return v2;
}
