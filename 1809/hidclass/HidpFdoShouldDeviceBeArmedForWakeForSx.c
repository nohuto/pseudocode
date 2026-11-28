/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0002A80
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0002A60 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0002C04 (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000A388 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  int v2; // r8d
  int v3; // r9d
  KIRQL v4; // r14
  bool v5; // bp
  __int64 v6; // rbx
  signed __int32 v7; // r15d
  PVOID v8; // rdx
  BOOL v9; // edx
  unsigned int v10; // ebp
  __int64 v11; // rdx
  unsigned int *v12; // rcx
  unsigned int v13; // ecx
  __int64 result; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  char v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v5 = *(_QWORD *)(a1 + 400) == a1 + 400;
  v6 = 0LL;
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0);
  v8 = *(PVOID *)(a1 + 200);
  v9 = v8 && v8 != MmBadPointer;
  WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 600), v9, v2, v3);
  if ( v5 && (!*(_BYTE *)(a1 + 517) || v7) )
    v10 = 2001;
  else
    v10 = 2017;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 416), v4);
  if ( v10 == 2001 )
  {
    v12 = *(unsigned int **)(a1 + 200);
    if ( v12 )
    {
      if ( v12 != MmBadPointer )
      {
        v13 = *v12;
        if ( v13 )
        {
          while ( 1 )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v6);
            if ( *(_BYTE *)(v11 + 290) == 1 )
              break;
            v6 = (unsigned int)(v6 + 1);
            if ( (unsigned int)v6 >= v13 )
              goto LABEL_13;
          }
          v15 = *(_QWORD *)(v11 + 96);
          v20 = *(_QWORD *)(v11 + 80);
          v16 = *(_DWORD *)(v11 + 40);
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_qdq(
            *(_QWORD *)(a1 + 600),
            v11,
            9,
            21,
            (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
            *(_QWORD *)(v15 + 32),
            v16,
            v20);
          v10 = 2017;
        }
      }
    }
  }
LABEL_13:
  if ( v10 != 2017 )
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      v11,
      9,
      23,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)a1);
    result = v10;
LABEL_15:
    *(_DWORD *)(a1 + 1776) = 4;
    return result;
  }
  v17 = *(int *)(a1 + 288);
  v18 = *(_DWORD *)(a1 + 4 * v17 + 240);
  *(_DWORD *)(a1 + 1776) = v18;
  if ( !v18 )
  {
    v19 = v17;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 600),
      v17,
      9,
      22,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)a1,
      v19);
    result = 2001LL;
    goto LABEL_15;
  }
  return 2017LL;
}
