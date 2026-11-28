/*
 * XREFs of HIDSM_FindAndSetTargetState @ 0x1C0017084
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0017420 (HIDSM_RunStateMachine.c)
 * Callees:
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00175C4 (TraceLoggingStateMachineUnhandledEvent.c)
 *     WPP_RECORDER_SF_qLLL @ 0x1C00176A4 (WPP_RECORDER_SF_qLLL.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C00177B4 (WPP_RECORDER_SF_qqLL.c)
 */

char __fastcall HIDSM_FindAndSetTargetState(__int64 a1, unsigned int a2)
{
  __int64 v2; // r13
  __int64 v3; // r10
  int v5; // r9d
  unsigned int v7; // r15d
  char v8; // bp
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int v14; // esi
  _QWORD *v15; // rcx
  int v17; // [rsp+20h] [rbp-58h]

  LODWORD(v2) = *(_DWORD *)(a1 + 880);
  v3 = *(_QWORD *)(a1 + 968);
  v5 = *(_DWORD *)(a1 + 976);
  v7 = v2;
  v8 = 1;
  while ( 1 )
  {
    LODWORD(v9) = 0;
    v10 = 1002;
    v11 = *(_QWORD *)(v3 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v7 + 852) - v5));
    v12 = *(_DWORD *)(v11 + 32);
    if ( v12 != 1000 )
    {
      v13 = 0LL;
      while ( a2 != v12 )
      {
        v9 = (unsigned int)(v9 + 1);
        v13 = (unsigned int)v9;
        v12 = *(_DWORD *)(v11 + 8 * v9 + 32);
        if ( v12 == 1000 )
          goto LABEL_8;
      }
      v10 = *(_DWORD *)(v11 + 8 * v13 + 36);
      if ( v10 != 1002 )
        break;
    }
LABEL_8:
    if ( !v7 )
      break;
    --v7;
  }
  if ( v10 == 1000 )
    return 0;
  if ( v10 == 1002 )
  {
    if ( v5 == 2000 )
    {
      WPP_RECORDER_SF_qqLL(*(_QWORD *)(*(_QWORD *)(a1 + 960) + 600LL), v9, v11, 2000);
      TraceLoggingStateMachineUnhandledEvent(*(_QWORD *)(a1 + 960), a2, *(unsigned int *)(a1 + 852));
    }
    HidpDbgBreak("Unhandled Event", v9, v11, v5);
    return 0;
  }
  if ( v7 != (_DWORD)v2 && (unsigned int)v2 > v7 )
  {
    LOBYTE(v9) = *(_BYTE *)(a1 + 832);
    do
    {
      v2 = (unsigned int)(v2 - 1);
      v14 = *(_DWORD *)(a1 + 4 * v2 + 852);
      if ( *(_DWORD *)(a1 + 976) == 2000 )
      {
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*(_QWORD *)(a1 + 960) + 600LL),
          v9,
          v11,
          v5,
          v17,
          **(_QWORD **)(a1 + 960),
          *(_DWORD *)(a1 + 12LL * (((_BYTE)v9 - 1) & 0x3F) + 4),
          232,
          *(_DWORD *)(a1 + 4 * v2 + 852));
        LOBYTE(v9) = *(_BYTE *)(a1 + 832);
      }
      *(_DWORD *)(a1 + 12LL * (unsigned __int8)v9 + 4) = v14;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      LOBYTE(v9) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
      *(_BYTE *)(a1 + 832) = v9;
    }
    while ( (unsigned int)v2 > v7 );
  }
  *(_DWORD *)(a1 + 4LL * v7 + 852) = v10;
  v15 = *(_QWORD **)(a1 + 960);
  *(_DWORD *)(a1 + 880) = v7;
  if ( *(_DWORD *)(a1 + 976) == 2000 )
    WPP_RECORDER_SF_qLLL(
      v15[75],
      v9,
      v11,
      v5,
      v17,
      *v15,
      *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4),
      a2,
      v10);
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v10;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v7;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v8;
}
