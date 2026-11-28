/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C00139F8
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C00179B0 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C00061B8 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0014A9C (WPP_RECORDER_SF_qDDLD.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  KIRQL v3; // al
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rbp
  KIRQL v7; // r15
  signed __int32 v8; // edi
  PVOID v9; // rdx
  bool v10; // zf
  int v11; // edx
  unsigned int v12; // edi
  _BYTE *v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  char v21; // [rsp+30h] [rbp-38h]
  __int64 v22; // [rsp+38h] [rbp-30h]

  v1 = (KSPIN_LOCK *)(a1 + 416);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v6 = *(_QWORD *)(a1 + 400);
  v7 = v3;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0);
  v9 = *(PVOID *)(a1 + 200);
  if ( !v9 || (v10 = v9 == MmBadPointer, v11 = 1, v10) )
    v11 = 0;
  WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 600), v11, v4, v5);
  if ( v6 == a1 + 400 && (!*(_BYTE *)(a1 + 517) || v8) )
    v12 = 2001;
  else
    v12 = 2017;
  KeReleaseSpinLock(v1, v7);
  if ( v12 == 2001 )
  {
    v13 = *(_BYTE **)(a1 + 200);
    if ( v13 )
    {
      if ( v13 != MmBadPointer )
      {
        v14 = *(_DWORD *)v13;
        v15 = 0;
        if ( *(_DWORD *)v13 )
        {
          while ( 1 )
          {
            v13 = *(_BYTE **)(*(_QWORD *)(a1 + 216) + 8LL * v15);
            if ( v13[290] == 1 )
              break;
            if ( ++v15 >= v14 )
              goto LABEL_17;
          }
          v16 = *((_QWORD *)v13 + 12);
          v22 = *((_QWORD *)v13 + 10);
          v17 = *((_DWORD *)v13 + 10);
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_qdq(
            *(_QWORD *)(a1 + 600),
            (_DWORD)v13,
            9,
            21,
            (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
            *(_QWORD *)(v16 + 32),
            v17,
            v22);
          v12 = 2017;
        }
      }
    }
  }
LABEL_17:
  if ( v12 != 2017 )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      (_DWORD)v13,
      9,
      23,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)a1);
    goto LABEL_21;
  }
  v18 = *(int *)(a1 + 288);
  v19 = *(_DWORD *)(a1 + 4 * v18 + 240);
  *(_DWORD *)(a1 + 1760) = v19;
  if ( !v19 )
  {
    v21 = v18;
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v18,
      9,
      22,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)a1,
      v21);
    v12 = 2001;
LABEL_21:
    *(_DWORD *)(a1 + 1760) = 4;
  }
  return v12;
}
