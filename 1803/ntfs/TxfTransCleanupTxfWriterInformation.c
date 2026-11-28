/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C012C288
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8FF4 (NtfsFreeFcbUsnRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01214AC (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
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
  __int64 v12; // r12
  __int64 v13; // rdi
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  int v16; // r10d
  _QWORD *v17; // r8
  _QWORD *j; // rcx
  __int64 v19; // rcx
  int v20; // eax
  volatile signed __int32 *v21; // rdx
  char v22; // [rsp+23h] [rbp-B5h]
  __int64 v23; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-A0h]
  _QWORD *v25; // [rsp+40h] [rbp-98h]
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-80h]
  __int64 v28; // [rsp+60h] [rbp-78h]
  __int64 v29; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v30; // [rsp+70h] [rbp-68h]
  volatile signed __int32 *v31; // [rsp+78h] [rbp-60h]
  __int64 v32; // [rsp+80h] [rbp-58h]
  _QWORD *v33; // [rsp+88h] [rbp-50h]
  __int64 Buffer[9]; // [rsp+90h] [rbp-48h] BYREF
  bool v37; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v24 = 0LL;
  v23 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v28 = v6;
  v22 = 0;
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
      v22 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    v25 = v9;
    while ( v9 != (_QWORD *)(v4 + 192) )
    {
      v10 = (__int64)(v9 - 8);
      v24 = v9 - 8;
      if ( *((_WORD *)v9 + 36) || (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        Buffer[0] = *(_QWORD *)(v10 + 8);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
        v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v6 + 16) + 1328LL), Buffer);
        v33 = v11;
        if ( !v11 || (v29 = v11[1], (*(_DWORD *)(v29 + 4) & 1) != 0) )
        {
          ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
        }
        else
        {
          v12 = v29;
          v13 = v29;
          v23 = v29;
          if ( NtfsAcquireExclusiveFcb(a1, v29, 0LL, 2) )
          {
            ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
            ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
            NtfsAcquireExclusiveFcb(a1, v23, 0LL, 4);
            ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v6 + 16) + 640LL, 0LL);
            v10 = (__int64)v24;
            v13 = v23;
            v9 = v25;
          }
          if ( *(_QWORD *)(v13 + 272) )
            NtfsFreeFcbUsnRecord(a1, &v23);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 128), 1u);
          for ( i = 0LL; ; i = (__int64)v30 )
          {
            NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
            v30 = NextChildScb;
            if ( !NextChildScb )
              break;
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
            v10 = (__int64)v24;
            v13 = v23;
            v9 = v25;
          }
          v17 = (_QWORD *)(v13 + 40);
          for ( j = *(_QWORD **)(v13 + 40); ; j = (_QWORD *)*j )
          {
            v27 = j;
            if ( j == v17 )
              break;
            v21 = (volatile signed __int32 *)(j - 7);
            v31 = (volatile signed __int32 *)(j - 7);
            if ( (*((_DWORD *)j - 13) & 3) == (_BYTE)v16 )
            {
              _InterlockedAnd(v21 + 1, 0xFFFFFFFE);
              v13 = v23;
              *(_WORD *)(v23 + 172) += v16;
              v10 = (__int64)v24;
              *((_DWORD *)v24 + 5) += v16;
              v9 = v25;
              j = v27;
              v21 = v31;
            }
            *((_DWORD *)v21 + 8) = 0;
          }
          *(_DWORD *)(v13 + 4) &= ~0x20u;
          *(_DWORD *)(v10 + 4) &= ~0x800u;
          *(_WORD *)(v10 + 136) = 0;
          v19 = *(_QWORD *)(v10 + 32);
          v32 = v19;
          while ( v19 )
          {
            if ( (*(_DWORD *)(v19 + 24) & 0x4000) == 0 )
              *(_DWORD *)(v19 + 36) = 0;
            v19 = *(_QWORD *)(v19 + 72);
            v32 = v19;
          }
          v20 = *(_DWORD *)(v10 + 4) | 0x2000000;
          *(_DWORD *)(v10 + 4) = v20;
          if ( a3
            && (v20 & 0x280000) == 0x280000
            && *(_DWORD *)(v13 + 20) > (unsigned int)*(unsigned __int16 *)(v10 + 136) )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 128));
            TxfBuildIsolatedNormalizedName(a1, v13, P);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 128), 1u);
            TxfMakeTxfFcbLarge(v10);
            *(_OWORD *)(*(_QWORD *)(v10 + 48) + 48LL) = *(_OWORD *)P;
            *(_DWORD *)(v10 + 4) &= ~0x80000u;
            *(_DWORD *)(v10 + 4) |= 0x100000u;
            P[1] = 0LL;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 128));
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        v4 = a2;
      }
      v9 = (_QWORD *)*v9;
      v25 = v9;
    }
    v8 = v37;
  }
  if ( v8 )
    *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v22 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
