/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C016FACC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C016DB4C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C011D768 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0166A3C (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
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
  volatile signed __int32 *v17; // rdx
  volatile signed __int32 *k; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rbx
  char v22; // [rsp+23h] [rbp-B5h]
  __int64 v23; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-A0h]
  __int64 v25; // [rsp+40h] [rbp-98h]
  _QWORD *i; // [rsp+48h] [rbp-90h]
  volatile signed __int32 *v27; // [rsp+50h] [rbp-88h]
  __int64 v28; // [rsp+58h] [rbp-80h]
  PVOID P[2]; // [rsp+60h] [rbp-78h] BYREF
  volatile signed __int32 *v30; // [rsp+70h] [rbp-68h]
  __int64 v31; // [rsp+78h] [rbp-60h]
  __int128 Buffer; // [rsp+80h] [rbp-58h] BYREF
  _QWORD *v33; // [rsp+90h] [rbp-48h]
  bool v36; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v24 = 0LL;
  Buffer = 0LL;
  v23 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v25 = v6;
  v28 = v6;
  v22 = 0;
  *(_OWORD *)P = 0LL;
  v7 = *(_DWORD *)(a1 + 12);
  v8 = (v7 & 1) == 0;
  v36 = v8;
  if ( (*(_DWORD *)(v4 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
      v22 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    for ( i = v9; ; i = v9 )
    {
      if ( v9 == (_QWORD *)(v4 + 192) )
      {
        v8 = v36;
        goto LABEL_42;
      }
      v10 = (__int64)(v9 - 9);
      v24 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*(_DWORD *)(v10 + 4) & 4) != 0 )
        break;
LABEL_29:
      v9 = (_QWORD *)*v9;
    }
    *(_QWORD *)&Buffer = *(_QWORD *)(v10 + 8);
    ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 16) + 656LL, 0LL);
    v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v6 + 16) + 1344LL), &Buffer);
    v33 = v11;
    if ( v11 )
    {
      v12 = v11[1];
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
      {
        v13 = v11[1];
        v23 = v13;
        if ( NtfsAcquireExclusiveFcb(a1, v12, 0LL, 2) )
        {
          v6 = v25;
          ExReleasePushLockEx(*(_QWORD *)(v25 + 16) + 656LL, 0LL);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
          v21 = v25;
          ExReleasePushLockEx(*(_QWORD *)(v25 + 16) + 656LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v23, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v21 + 16) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
          v6 = v21;
          ExReleasePushLockEx(*(_QWORD *)(v21 + 16) + 656LL, 0LL);
          v9 = i;
          v10 = (__int64)v24;
          v13 = v23;
        }
        if ( *(_QWORD *)(v13 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v23);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
        for ( j = 0LL; ; j = (__int64)v30 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, j, 0);
          v30 = NextChildScb;
          if ( !NextChildScb )
            break;
          if ( (NextChildScb[46] & 2) != 0 )
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
          v9 = i;
          v10 = (__int64)v24;
          v13 = v23;
        }
        v17 = (volatile signed __int32 *)(v13 + 48);
        for ( k = *(volatile signed __int32 **)(v13 + 48); ; k = *(volatile signed __int32 **)k )
        {
          v27 = k;
          if ( k == v17 )
            break;
          if ( (*(k - 13) & 3) == (_BYTE)v16 )
          {
            if ( ((unsigned __int8)*((_DWORD *)k - 13) & (unsigned __int8)v16) != 0 )
              _InterlockedAnd(k - 13, 0xFFFFFFFE);
            v13 = v23;
            *(_WORD *)(v23 + 188) += v16;
            v10 = (__int64)v24;
            *((_DWORD *)v24 + 5) += v16;
            k = v27;
            v9 = i;
          }
          *((_DWORD *)k - 6) = 0;
        }
        *(_DWORD *)(v13 + 4) &= ~0x20u;
        *(_DWORD *)(v10 + 4) &= ~0x800u;
        *(_WORD *)(v10 + 144) = 0;
        v19 = *(_QWORD *)(v10 + 32);
        v31 = v19;
        while ( v19 )
        {
          if ( (*(_DWORD *)(v19 + 24) & 0x4000) == 0 )
            *(_DWORD *)(v19 + 36) = 0;
          v19 = *(_QWORD *)(v19 + 72);
          v31 = v19;
        }
        v20 = *(_DWORD *)(v10 + 4) | 0x2000000;
        *(_DWORD *)(v10 + 4) = v20;
        if ( a3
          && (v20 & 0x280000) == 0x280000
          && *(_DWORD *)(v13 + 20) > (unsigned int)*(unsigned __int16 *)(v10 + 144) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
          TxfBuildIsolatedNormalizedName(a1, v13, P);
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
      v6 = v25;
    }
    ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 656LL, 0LL);
LABEL_28:
    v4 = a2;
    goto LABEL_29;
  }
LABEL_42:
  if ( v8 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  if ( v22 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
