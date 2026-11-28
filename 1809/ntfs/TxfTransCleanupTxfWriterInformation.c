/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C013C298
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C014CB20 (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0221CB8 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  __int64 v6; // r13
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // r15
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 j; // rdx
  volatile signed __int32 *NextChildScb; // rax
  int v17; // r10d
  _QWORD *v18; // rdx
  _QWORD *k; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  char v23; // [rsp+23h] [rbp-B5h]
  __int64 v24; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-A0h]
  __int64 v26; // [rsp+40h] [rbp-98h]
  _QWORD *i; // [rsp+48h] [rbp-90h]
  PVOID P[2]; // [rsp+50h] [rbp-88h]
  _QWORD *v29; // [rsp+60h] [rbp-78h]
  __int64 v30; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v31; // [rsp+70h] [rbp-68h]
  __int64 v32; // [rsp+78h] [rbp-60h]
  _QWORD *v33; // [rsp+80h] [rbp-58h]
  __int64 Buffer[10]; // [rsp+88h] [rbp-50h] BYREF
  bool v37; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v25 = 0LL;
  v24 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v26 = v6;
  v30 = v6;
  v23 = 0;
  P[0] = 0LL;
  P[1] = 0LL;
  v7 = *(_DWORD *)(a1 + 8);
  v8 = (v7 & 1) == 0;
  v37 = v8;
  if ( (*(_DWORD *)(v4 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 8) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
      v23 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    for ( i = v9; ; i = v9 )
    {
      if ( v9 == (_QWORD *)(v4 + 192) )
      {
        v8 = v37;
        goto LABEL_43;
      }
      v10 = v9 - 9;
      v25 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*((_DWORD *)v10 + 1) & 4) != 0 )
        break;
LABEL_41:
      v9 = (_QWORD *)*v9;
    }
    Buffer[0] = v10[1];
    ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
    v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v6 + 16) + 1328LL), Buffer);
    v33 = v11;
    if ( v11 )
    {
      v12 = v11[1];
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
      {
        v13 = v11[1];
        v24 = v13;
        if ( NtfsAcquireExclusiveFcb(a1, v12, 0LL, 2) )
        {
          v6 = v26;
          ExReleasePushLockEx(*(_QWORD *)(v26 + 16) + 640LL, 0LL);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
          v14 = v26;
          ExReleasePushLockEx(*(_QWORD *)(v26 + 16) + 640LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v24, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v14 + 16) + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
          v6 = v14;
          ExReleasePushLockEx(*(_QWORD *)(v14 + 16) + 640LL, 0LL);
          v10 = v25;
          v13 = v24;
          v9 = i;
        }
        if ( *(_QWORD *)(v13 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v24);
        ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
        for ( j = 0LL; ; j = (__int64)v31 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, j, 0);
          v31 = NextChildScb;
          if ( !NextChildScb )
            break;
          if ( (NextChildScb[46] & 2) != 0 )
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
          v10 = v25;
          v13 = v24;
          v9 = i;
        }
        v18 = (_QWORD *)(v13 + 48);
        for ( k = *(_QWORD **)(v13 + 48); ; k = (_QWORD *)*k )
        {
          v29 = k;
          if ( k == v18 )
            break;
          v20 = *((_DWORD *)k - 13);
          if ( (v20 & 2) == 0 && ((unsigned __int8)v20 & (unsigned __int8)v17) != 0 )
          {
            if ( ((unsigned __int8)*((_DWORD *)k - 13) & (unsigned __int8)v17) != 0 )
              _InterlockedAnd((volatile signed __int32 *)k - 13, 0xFFFFFFFE);
            v13 = v24;
            *(_WORD *)(v24 + 188) += v17;
            v10 = v25;
            *((_DWORD *)v25 + 5) += v17;
            v9 = i;
            k = v29;
          }
          *((_DWORD *)k - 6) = 0;
        }
        *(_DWORD *)(v13 + 4) &= ~0x20u;
        *((_DWORD *)v10 + 1) &= ~0x800u;
        *((_WORD *)v10 + 72) = 0;
        v21 = v10[4];
        v32 = v21;
        while ( v21 )
        {
          if ( (*(_DWORD *)(v21 + 24) & 0x4000) == 0 )
            *(_DWORD *)(v21 + 36) = 0;
          v21 = *(_QWORD *)(v21 + 72);
          v32 = v21;
        }
        v22 = *((_DWORD *)v10 + 1) | 0x2000000;
        *((_DWORD *)v10 + 1) = v22;
        if ( a3 && (v22 & 0x280000) == 0x280000 && *(_DWORD *)(v13 + 20) > (unsigned int)*((unsigned __int16 *)v10 + 72) )
        {
          ExReleaseResourceLite((PERESOURCE)v10[17]);
          TxfBuildIsolatedNormalizedName(a1);
          ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
          TxfMakeTxfFcbLarge(v10);
          *(_OWORD *)(v10[6] + 48LL) = *(_OWORD *)P;
          *((_DWORD *)v10 + 1) &= ~0x80000u;
          *((_DWORD *)v10 + 1) |= 0x100000u;
          P[1] = 0LL;
        }
        ExReleaseResourceLite((PERESOURCE)v10[17]);
        NtfsReleaseFcbEx(a1, v13, 0);
        goto LABEL_40;
      }
      v6 = v26;
    }
    ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
LABEL_40:
    v4 = a2;
    goto LABEL_41;
  }
LABEL_43:
  if ( v8 )
    *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v23 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
