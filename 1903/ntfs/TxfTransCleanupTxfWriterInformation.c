/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C00DD4F8
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeTxfFcbLarge @ 0x1C00D2C58 (TxfMakeTxfFcbLarge.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022CE70 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  __int64 v6; // r13
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // r15
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 j; // rdx
  volatile signed __int32 *NextChildScb; // rax
  int v16; // r10d
  _QWORD *k; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rbx
  char v21; // [rsp+23h] [rbp-A5h]
  __int64 v22; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  _QWORD *i; // [rsp+40h] [rbp-88h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v27; // [rsp+58h] [rbp-70h]
  volatile signed __int32 *v28; // [rsp+60h] [rbp-68h]
  _QWORD *v29; // [rsp+68h] [rbp-60h]
  __int64 v30; // [rsp+70h] [rbp-58h]
  _QWORD Buffer[10]; // [rsp+78h] [rbp-50h] BYREF
  bool v34; // [rsp+E8h] [rbp+20h]

  v4 = a2;
  v23 = 0LL;
  Buffer[0] = 0LL;
  Buffer[1] = 0LL;
  v22 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v24 = v6;
  v27 = v6;
  v21 = 0;
  P[0] = 0LL;
  P[1] = 0LL;
  v7 = *(_DWORD *)(a1 + 8);
  v8 = (v7 & 1) == 0;
  v34 = v8;
  if ( (*(_DWORD *)(v4 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 8) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0LL);
      v21 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    for ( i = v9; ; i = v9 )
    {
      if ( v9 == (_QWORD *)(v4 + 192) )
      {
        v8 = v34;
        goto LABEL_40;
      }
      v10 = (__int64)(v9 - 9);
      v23 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*(_DWORD *)(v10 + 4) & 4) != 0 )
        break;
LABEL_29:
      v9 = (_QWORD *)*v9;
    }
    Buffer[0] = *(_QWORD *)(v10 + 8);
    ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 16) + 648LL, 0LL);
    v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v6 + 16) + 1336LL), Buffer);
    Buffer[2] = v11;
    if ( v11 )
    {
      v12 = v11[1];
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
      {
        v13 = v11[1];
        v22 = v13;
        if ( NtfsAcquireExclusiveFcb(a1, v12, 0LL, 2) )
        {
          v6 = v24;
          ExReleasePushLockEx(*(_QWORD *)(v24 + 16) + 648LL, 0LL);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
          v20 = v24;
          ExReleasePushLockEx(*(_QWORD *)(v24 + 16) + 648LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v22, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v20 + 16) + 648LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
          v6 = v20;
          ExReleasePushLockEx(*(_QWORD *)(v20 + 16) + 648LL, 0LL);
          v10 = (__int64)v23;
          v13 = v22;
          v9 = i;
        }
        if ( *(_QWORD *)(v13 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v22);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
        for ( j = 0LL; ; j = (__int64)v28 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, j, 0);
          v28 = NextChildScb;
          if ( !NextChildScb )
            break;
          if ( (NextChildScb[46] & 2) != 0 )
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
          v10 = (__int64)v23;
          v13 = v22;
          v9 = i;
        }
        for ( k = *(_QWORD **)(v13 + 48); ; k = (_QWORD *)*k )
        {
          v29 = k;
          if ( k == (_QWORD *)(v13 + 48) )
            break;
          if ( (*((_DWORD *)k - 13) & 3) == (_BYTE)v16 )
          {
            *((_DWORD *)k - 13) &= ~1u;
            *(_WORD *)(v13 + 188) += v16;
            *(_DWORD *)(v10 + 20) += v16;
          }
          *((_DWORD *)k - 6) = 0;
        }
        *(_DWORD *)(v13 + 4) &= ~0x20u;
        *(_DWORD *)(v10 + 4) &= ~0x800u;
        *(_WORD *)(v10 + 144) = 0;
        v18 = *(_QWORD *)(v10 + 32);
        v30 = v18;
        while ( v18 )
        {
          if ( (*(_DWORD *)(v18 + 24) & 0x4000) == 0 )
            *(_DWORD *)(v18 + 36) = 0;
          v18 = *(_QWORD *)(v18 + 72);
          v30 = v18;
        }
        v19 = *(_DWORD *)(v10 + 4) | 0x2000000;
        *(_DWORD *)(v10 + 4) = v19;
        if ( a3
          && (v19 & 0x280000) == 0x280000
          && *(_DWORD *)(v13 + 20) > (unsigned int)*(unsigned __int16 *)(v10 + 144) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
          TxfBuildIsolatedNormalizedName(a1, v13, (PUNICODE_STRING)P);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
          TxfMakeTxfFcbLarge(v10);
          *(_OWORD *)(*(_QWORD *)(v10 + 48) + 48LL) = *(_OWORD *)P;
          *(_DWORD *)(v10 + 4) &= ~0x80000u;
          *(_DWORD *)(v10 + 4) |= 0x100000u;
          P[1] = 0LL;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
        NtfsReleaseFcbEx(a1, v13, 0);
        goto LABEL_28;
      }
      v6 = v24;
    }
    ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 648LL, 0LL);
LABEL_28:
    v4 = a2;
    goto LABEL_29;
  }
LABEL_40:
  if ( v8 )
    *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v21 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
