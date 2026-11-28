/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C002EFA0
 * Callers:
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C0004CD0 (CancelAllPingPongIrps.c)
 *     MemDup @ 0x1C00092A0 (MemDup.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0009310 (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C0009420 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qqcL @ 0x1C0009740 (WPP_RECORDER_SF_qqcL.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C0018D34 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     HidpCreateClientPDOs @ 0x1C002FF30 (HidpCreateClientPDOs.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v5; // r13
  unsigned int v6; // ebp
  signed __int32 v8; // ebx
  PVOID v9; // rcx
  __int64 result; // rax
  int v11; // edx
  _OWORD *PoolWithTag; // rax
  _QWORD *v13; // rsi
  PVOID v14; // rcx
  unsigned int *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v5 = a2;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      39,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 616), 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqcL(*(_QWORD *)(a1 + 704), a2, a3, a4, v19);
  v9 = *(PVOID *)(a1 + 304);
  if ( v9 && v9 != MmBadPointer )
    goto LABEL_12;
  if ( !v8 )
    goto LABEL_13;
  result = HidpCreateClientPDOs(a1);
  v6 = result;
  if ( (int)result >= 0 )
  {
LABEL_12:
    if ( v8 )
    {
      *(_BYTE *)(a1 + 620) = 1;
      HidpStartAllPingPongs(a1 + 32, 2, a3);
      v15 = *(unsigned int **)(a1 + 304);
      v13 = 0LL;
      if ( v15
        && (v16 = 8LL * *v15, v16 <= 0xFFFFFFFF)
        && (int)v16 + 16 >= (unsigned int)v16
        && (v13 = MemDup(0xFFFFFFFFLL, v15, (int)v16 + 16)) != 0LL )
      {
        if ( **(_DWORD **)(a1 + 304) )
        {
          do
          {
            v17 = 8LL * v4;
            ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 304) + v17 + 8));
            ++v4;
            v18 = *(_QWORD *)(*(_QWORD *)(a1 + 304) + v17 + 8);
            *(_DWORD *)(v18 + 48) &= ~0x80u;
          }
          while ( v4 < **(_DWORD **)(a1 + 304) );
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qqcd(
            *(_QWORD *)(a1 + 704),
            4,
            4,
            42,
            (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
            *(_QWORD *)(a1 + 32),
            v5,
            7,
            **(_DWORD **)(a1 + 304));
      }
      else
      {
        TraceLoggingCopyDeviceRelationsFailed();
      }
      goto LABEL_28;
    }
LABEL_13:
    *(_BYTE *)(a1 + 620) = 0;
    CancelAllPingPongIrps(a1 + 32);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v13 = *(_QWORD **)(v5 + 56);
      goto LABEL_29;
    }
    *PoolWithTag = 0LL;
    v14 = *(PVOID *)(a1 + 304);
    if ( v14 )
    {
      v11 = (int)MmBadPointer;
      if ( v14 != MmBadPointer )
        ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a1 + 304) = MmBadPointer;
    *(_DWORD *)v13 = 0;
    v13[1] = 0LL;
LABEL_28:
    *(_QWORD *)(v5 + 56) = v13;
LABEL_29:
    if ( !v13 )
      v6 = -1073741670;
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return result;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 704),
    2,
    2,
    41,
    (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
    *(_QWORD *)(a1 + 32));
LABEL_31:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v11) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        2,
        43,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
    }
  }
  return v6;
}
