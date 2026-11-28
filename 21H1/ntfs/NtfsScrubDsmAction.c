/*
 * XREFs of NtfsScrubDsmAction @ 0x1C0225AD8
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000B05C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0044584 (WPP_SF_qD.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        PRKEVENT Event,
        __int128 *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v9; // rdi
  __int64 v10; // r12
  __int128 v11; // xmm0
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  char v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r8d
  unsigned __int16 v18; // dx
  __int64 v19; // rcx
  int v20; // edi
  _QWORD *v21; // rax
  unsigned int v22; // r8d
  _DWORD *v23; // rdx
  __int64 v24; // r9
  unsigned __int64 *v25; // rcx
  int v26; // eax
  _LIST_ENTRY *Flink; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v32; // [rsp+44h] [rbp-54h]
  __int128 v33; // [rsp+50h] [rbp-48h]
  _QWORD *v35; // [rsp+B0h] [rbp+18h]
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v35 = a3;
  v9 = a1;
  v32 = -1073741811;
  LODWORD(v36) = 0;
  v10 = 0LL;
  v11 = *a5;
  v33 = *a5;
  v12 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v13 = *((_QWORD *)&v33 + 1);
  while ( 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_40;
    LODWORD(Event[1].Header.WaitListHead.Flink) = 28;
    HIDWORD(Event[1].Header.WaitListHead.Flink) = -2147483641;
    LODWORD(Event[1].Header.WaitListHead.Blink) = (Event[1].Header.LockNV & 2) << 27;
    *(_LIST_ENTRY **)((char *)&Event[1].Header.WaitListHead.Blink + 4) = 0LL;
    Event[2].Header.SignalState = 32;
    LODWORD(Event[2].Header.WaitListHead.Flink) = 16;
    *(_OWORD *)&Event[2].Header.WaitListHead.Blink = v11;
    v15 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v15 - 72) = 14;
    v16 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v16 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v16 - 8) = Event;
    *(_BYTE *)(v16 - 69) = 0;
    *(_BYTE *)(v16 - 69) = 64;
    *(_BYTE *)(v16 - 69) = -64;
    *(_BYTE *)(v16 - 69) = -32;
    v10 = *(_QWORD *)(a2 + 24);
    v14 = 1;
    *(_QWORD *)(a2 + 24) = (char *)Event + 32;
    *(_DWORD *)(v15 - 64) = 80;
    *(_DWORD *)(v15 - 56) = 48;
    *(_DWORD *)(v15 - 48) = 2987012;
    *(_QWORD *)(v15 - 40) = 0LL;
    v17 = NtfsCallStorageDriver(v9, *(_QWORD *)(*(_QWORD *)(v9 + 96) + 224LL), a2, *(_QWORD *)(v9 + 96), a3, 0LL, &v36);
    v32 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(v9 + 12) & 0x100000) == 0 )
      {
        v18 = 38;
        LODWORD(Timeout) = v17;
        v19 = *((_QWORD *)WPP_GLOBAL_Control + 3);
LABEL_9:
        WPP_SF_qD(v19, v18, (__int64)&WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids, v35, Timeout);
        goto LABEL_40;
      }
      goto LABEL_40;
    }
    v20 = v36;
    if ( (_DWORD)v36 == 259 )
    {
      KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
      v20 = *(_DWORD *)(a2 + 48);
      LODWORD(v36) = v20;
    }
    else
    {
      KeClearEvent(Event);
    }
    v32 = v20;
    if ( v20 < 0 )
      break;
    v21 = *(_QWORD **)(a2 + 56);
    a6 = v21;
    v22 = -1;
    if ( (unsigned __int64)v21 <= 0xFFFFFFFF )
      v22 = (unsigned int)v21;
    if ( v22 < 0x24
      || (v23 = *(_DWORD **)(a2 + 24), *v23 != 36)
      || v23[1] != -2147483641
      || (v24 = (unsigned int)v23[7], (int)v24 + v23[8] > v22) )
    {
      v32 = -1073740759;
      goto LABEL_40;
    }
    v25 = (unsigned __int64 *)((char *)v23 + v24);
    v26 = v23[3];
    if ( v26 < 0 )
      LODWORD(Event[4].Header.WaitListHead.Blink) = v26;
    *(_QWORD *)&Event[5].Header.Lock += v25[1];
    Event[5].Header.WaitListHead.Flink = (_LIST_ENTRY *)((char *)Event[5].Header.WaitListHead.Flink + v25[2]);
    if ( (v23[2] & 0x20000000) != 0 )
    {
      Flink = Event[6].Header.WaitListHead.Flink;
      v28 = WORD2(Flink->Flink);
      if ( v23[8] >= 0x28u )
      {
        Flink[WORD2(Flink->Flink)].Blink = (_LIST_ENTRY *)v25[3];
        Flink[v28 + 1].Flink = (_LIST_ENTRY *)v25[4];
        ++WORD2(Flink->Flink);
        ++*a7;
      }
    }
    v29 = *v25;
    if ( !*v25 )
    {
      *v12 = *((_QWORD *)a5 + 1);
      goto LABEL_40;
    }
    if ( v29 > v13 )
    {
      *v25 = v13;
      v29 = v13;
    }
    *v12 += v29;
    v13 -= *v25;
    *((_QWORD *)&v33 + 1) = v13;
    *(_QWORD *)&v33 = *v25 + v33;
    if ( (int)v23[3] < 0
      || v25[2]
      || WORD2(Event[6].Header.WaitListHead.Flink->Flink) == HIWORD(Event[6].Header.WaitListHead.Flink->Flink) )
    {
      v13 = 0LL;
      *((_QWORD *)&v33 + 1) = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v10;
    v11 = v33;
    v9 = a1;
    a3 = v35;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v18 = 39;
    LODWORD(Timeout) = v20;
    v19 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    goto LABEL_9;
  }
LABEL_40:
  if ( v14 )
    *(_QWORD *)(a2 + 24) = v10;
  if ( NtfsStatusDebugFlags
    && v32 != 294
    && v32
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741608
    && v32 != -1073741802
    && v32 + 2147483643 > 1
    && v32 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v32, 1214647LL);
  }
  return v32;
}
