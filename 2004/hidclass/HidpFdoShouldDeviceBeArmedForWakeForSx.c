/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C70
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0003C50 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0003EB8 (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E408 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F174 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KIRQL v2; // al
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rbx
  __int64 v6; // rbp
  KIRQL v7; // r12
  signed __int32 v8; // r14d
  PVOID v9; // rdx
  bool v10; // zf
  int v11; // edx
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned int *v14; // rcx
  unsigned int v15; // ecx
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 472);
  v7 = v2;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 584), 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(PVOID *)(a1 + 272);
    if ( !v9 || (v10 = v9 == MmBadPointer, v11 = 1, v10) )
      v11 = 0;
    WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 672), v11, v3, v4);
  }
  if ( v6 == a1 + 472 && (!*(_BYTE *)(a1 + 589) || v8) )
    v12 = 2001;
  else
    v12 = 2017;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 488), v7);
  if ( v12 == 2001 )
  {
    v14 = *(unsigned int **)(a1 + 272);
    if ( !v14 || v14 == MmBadPointer || (v15 = *v14) == 0 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 672),
          v13,
          9,
          23,
          (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
          *(_QWORD *)a1);
      }
      result = 2001LL;
LABEL_20:
      *(_DWORD *)(a1 + 1848) = 4;
      return result;
    }
    while ( 1 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v5);
      if ( *(_BYTE *)(v13 + 290) == 1 )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v15 )
        goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)(v13 + 96);
      v22 = *(_QWORD *)(v13 + 80);
      v18 = *(_DWORD *)(v13 + 40);
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 672),
        v13,
        9,
        21,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)(v17 + 32),
        v18,
        v22);
    }
    v12 = 2017;
  }
  v19 = *(int *)(a1 + 360);
  v20 = *(_DWORD *)(a1 + 4 * v19 + 312);
  *(_DWORD *)(a1 + 1848) = v20;
  if ( !v20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = v19;
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 672),
        v19,
        9,
        22,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)a1,
        v21);
    }
    result = 2001LL;
    goto LABEL_20;
  }
  return v12;
}
