/*
 * XREFs of WfpAlePendOperation @ 0x1C0137D70
 * Callers:
 *     <none>
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A6A4 (IppInspectReferenceLocalAddress.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012F454 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  unsigned int v2; // esi
  int v5; // r8d
  __int64 v6; // rax
  PKSPIN_LOCK v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  PKSPIN_LOCK v10; // rax
  _OWORD *v11; // rcx
  __int128 v12; // xmm1
  __int64 v13; // rax
  KSPIN_LOCK v14; // rax
  int v15; // eax
  __int64 *v16; // r8
  KSPIN_LOCK v18; // [rsp+20h] [rbp-50h] BYREF
  __int128 v19; // [rsp+28h] [rbp-48h]
  KSPIN_LOCK v20; // [rsp+38h] [rbp-38h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h]
  KSPIN_LOCK v22; // [rsp+50h] [rbp-20h] BYREF
  __int128 v23; // [rsp+58h] [rbp-18h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp+30h] BYREF
  KSPIN_LOCK v25; // [rsp+B0h] [rbp+40h]

  v2 = 0;
  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v5 = -1073741811;
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
  }
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v5 = -1071513341;
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    v25 = v6 + 104;
    if ( !WfpAleIncrementWaitRefEx(v6 + 104, 1) )
    {
      v5 = -1073741823;
      return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
    }
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( !*(_DWORD *)(a1 + 84) )
      *(_DWORD *)(a1 + 84) = 1;
    v7 = (PKSPIN_LOCK)a1;
    goto LABEL_27;
  }
  v7 = *(PKSPIN_LOCK *)(a1 + 336);
  if ( v7 )
  {
LABEL_27:
    SpinLock = v7;
    goto LABEL_28;
  }
  v8 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, (PSLIST_ENTRY *)&SpinLock);
  v2 = v8;
  if ( !v8 )
  {
    v7 = SpinLock;
    v9 = 2LL;
    v10 = SpinLock;
    v11 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v10 = *v11;
      *((_OWORD *)v10 + 1) = v11[1];
      *((_OWORD *)v10 + 2) = v11[2];
      *((_OWORD *)v10 + 3) = v11[3];
      *((_OWORD *)v10 + 4) = v11[4];
      *((_OWORD *)v10 + 5) = v11[5];
      *((_OWORD *)v10 + 6) = v11[6];
      v10 += 16;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v10 = *v11;
    *((_OWORD *)v10 + 1) = v11[1];
    *((_OWORD *)v10 + 2) = v11[2];
    *((_OWORD *)v10 + 3) = v11[3];
    *((_OWORD *)v10 + 4) = v11[4];
    v7[22] = 0LL;
    v7[21] = 0LL;
    v13 = WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v7 + 11));
    v2 = v13;
    if ( !v13 )
    {
      v14 = v7[26];
      if ( v14 )
      {
        v25 = v14 + 104;
        WfpAleIncrementWaitRefEx(v14 + 104, 1);
        v7 = SpinLock;
      }
      v15 = *((_DWORD *)v7 + 3);
      switch ( v15 )
      {
        case 5:
          v16 = (__int64 *)&v18;
          v18 = v7[28];
          v19 = 0LL;
          break;
        case 3:
          v16 = (__int64 *)&v20;
          v20 = v7[28];
          v21 = 0LL;
          break;
        case 4:
          v16 = (__int64 *)&v22;
          v22 = v7[27];
          v23 = 0LL;
          break;
        default:
LABEL_23:
          KeInitializeSpinLock(v7);
          *(_QWORD *)(a1 + 336) = v7;
          *((_DWORD *)v7 + 2) = 1;
          *((_DWORD *)v7 + 21) = 1;
LABEL_28:
          *((_BYTE *)v7 + 81) = 1;
          *(_BYTE *)(a1 + 81) = 1;
          _InterlockedAdd((volatile signed __int32 *)v7 + 21, 1u);
          *a2 = SpinLock;
          return v2;
      }
      IppInspectReferenceLocalAddress(0, 0, v16);
      goto LABEL_23;
    }
  }
  return v2;
}
