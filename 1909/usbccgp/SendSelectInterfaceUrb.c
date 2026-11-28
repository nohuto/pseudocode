/*
 * XREFs of SendSelectInterfaceUrb @ 0x1C0011FE0
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     MemDup @ 0x1C00070A0 (MemDup.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C001249C (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall SendSelectInterfaceUrb(unsigned __int16 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // ebp
  _FILE_OBJECT *PoolWithTag; // rax
  _FILE_OBJECT *v9; // rsi
  int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // edx
  KIRQL v17; // r12
  void *v18; // rcx
  unsigned __int16 *v19; // rax
  int v20; // edx
  int v22; // [rsp+20h] [rbp-58h]

  v4 = *(_QWORD *)(a3 + 232);
  v6 = a1;
  PoolWithTag = (_FILE_OBJECT *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, a1, 0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v6);
    if ( (unsigned __int16)v6 >= 0x38u )
    {
      v9->Type = v6;
      v9->Size = 1;
      v11 = (unsigned __int16)v6 - 32;
      v9->FsContext = *(void **)(*(_QWORD *)(a3 + 232) + 72LL);
      v12 = (unsigned __int16)*a2;
      if ( v12 >= v11 )
      {
        if ( v12 > v11 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1368),
            2u,
            8u,
            0xCu,
            (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1368),
            2u,
            1u,
            0xBu,
            (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids);
          LOWORD(v12) = *a2;
        }
        v11 = (unsigned __int16)v12;
      }
      memmove(&v9->FsContext2, a2, v11);
      v15 = SubmitUrb(*(_QWORD *)(a3 + 232), v9, v13, v14, v22, 0);
      v10 = v15;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 4;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v4 + 1368),
          v16,
          1,
          13,
          (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
          *(_QWORD *)(a3 + 224),
          (char)v9,
          v15);
      }
      if ( v10 >= 0 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 80));
        v18 = *(void **)(a4 + 8);
        if ( v18 )
          ExFreePoolWithTag(v18, 0x43627355u);
        v19 = (unsigned __int16 *)MemDup(&v9->FsContext2, LOWORD(v9->FsContext2));
        *(_QWORD *)(a4 + 8) = v19;
        if ( v19 )
        {
          memmove(a2, v19, *v19);
        }
        else
        {
          v10 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v20) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v4 + 1368),
              v20,
              8,
              14,
              (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
              154);
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 80), v17);
      }
    }
    else
    {
      v10 = -1073741811;
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v10 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v4 + 1368),
        2u,
        8u,
        0xAu,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
        *(_QWORD *)(a3 + 224),
        (unsigned __int16)v6);
  }
  return (unsigned int)v10;
}
