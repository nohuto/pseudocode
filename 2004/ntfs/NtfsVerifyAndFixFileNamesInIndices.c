/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0137F80 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C0144C04 (DeleteFromIndex.c)
 *     NtfsAddIndexEntry @ 0x1C014E99C (NtfsAddIndexEntry.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsRepairDeleteAttribute @ 0x1C024893C (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024BE00 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  PSLIST_ENTRY Scb; // r13
  __int64 v9; // rdi
  __int64 v10; // r12
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r15
  size_t v14; // rbx
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _SLIST_ENTRY *Next; // rax
  char v24; // al
  __int64 v25; // rbx
  int v26; // [rsp+20h] [rbp-258h]
  char v27; // [rsp+40h] [rbp-238h]
  char v28; // [rsp+41h] [rbp-237h]
  char v29; // [rsp+42h] [rbp-236h] BYREF
  char v30; // [rsp+43h] [rbp-235h]
  char v31; // [rsp+44h] [rbp-234h]
  __int64 v32; // [rsp+48h] [rbp-230h] BYREF
  __int64 v33; // [rsp+58h] [rbp-220h]
  const wchar_t *v34; // [rsp+60h] [rbp-218h]
  unsigned int v35; // [rsp+68h] [rbp-210h]
  __int64 v36; // [rsp+70h] [rbp-208h]
  __int64 v37; // [rsp+78h] [rbp-200h]
  __int64 v38; // [rsp+80h] [rbp-1F8h]
  _SLIST_ENTRY *v39; // [rsp+88h] [rbp-1F0h]
  int v40; // [rsp+90h] [rbp-1E8h]
  _QWORD *v41; // [rsp+98h] [rbp-1E0h]
  const wchar_t *v42; // [rsp+A0h] [rbp-1D8h]
  __int64 v43; // [rsp+A8h] [rbp-1D0h]
  __int64 v44[46]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v45[3]; // [rsp+220h] [rbp-58h] BYREF

  v41 = a4;
  v33 = a2;
  v36 = a1;
  v38 = a5;
  v31 = 0;
  v27 = 0;
  v28 = 0;
  v32 = 0LL;
  Scb = 0LL;
  v39 = 0LL;
  memset(v45, 0, sizeof(v45));
  memset(v44, 0, sizeof(v44));
  v42 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v37 = v9;
LABEL_2:
  v34 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = v9 + *(unsigned __int16 *)(v9 + 20);
      v43 = v10;
      v11 = *(unsigned __int8 *)(v10 + 64);
      v40 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v34 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (const void *)(v10 + 66), v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v34 = L"?";
      }
      if ( v32 )
        goto LABEL_23;
      v15 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, &v32, *(_QWORD *)v10);
      v35 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          v16 = v35;
          if ( NtfsStatusDebugFlags
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 + 2147483643 > 1
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v35, 3021899LL);
          }
          NtfsRaiseStatusInternal(a1, v16, 0, 0, 3021899LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v17 = v33;
      NtfsRepairLogAddMsg(a6, 0x6A9Fu, L"%I64x%ls%I64x", *(_QWORD *)v10, v13, *(_QWORD *)(v33 + 8));
      if ( !v31 && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v38, (__int64 *)a6, 0);
LABEL_22:
        Scb = NtfsCreateScb(a1, v32, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v39 = Scb;
        NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
        v28 = 1;
LABEL_23:
        v30 = 0;
        memset(v44, 0, sizeof(v44));
        v44[12] = (__int64)&v44[14];
        LOWORD(v44[41]) = 3;
        v27 = 1;
        FindFirstIndexEntry((_DWORD *)a1, (__int64)Scb, v10, (__int64)v44);
        v19 = (_QWORD *)(v33 + 8);
        if ( !FindNextIndexEntry(a1, (__int64)Scb, v10, 0, 0, (__int64)v44, 0, 0LL) )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 0x6A9Eu, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v32 + 8), v13);
          goto LABEL_41;
        }
        v20 = v44[38];
        v21 = *(_QWORD *)(v44[38] + 24);
        if ( *v19 == *(_QWORD *)v21 )
        {
          v22 = v32;
          if ( *(_QWORD *)(v32 + 8) != *(_QWORD *)(v21 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Cu,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v22 + 8),
              *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
              v13,
              *(_QWORD *)(v33 + 8));
            goto LABEL_35;
          }
          if ( *(_BYTE *)(v21 + 81) != *(_BYTE *)(v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6AA0u,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v20 + 24) + 81LL),
              v13,
              *(_QWORD *)(v22 + 8),
              *(_QWORD *)(v33 + 8));
            goto LABEL_35;
          }
          v31 = 1;
        }
        else
        {
          if ( *(_DWORD *)v19 == (unsigned int)*(_QWORD *)v21 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Du,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(v32 + 8),
              v13,
              **(_QWORD **)(v20 + 24),
              *v19);
LABEL_35:
            Next = Scb[32].Next;
            if ( Next )
              ++LODWORD(Next[14].Next);
            DeleteFromIndex((_DWORD *)a1, (__int64)Scb, v44);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 0x65D1u, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v32 + 8), v13);
            v24 = 1;
            v30 = 1;
LABEL_40:
            if ( v24 )
            {
LABEL_41:
              if ( (*(_DWORD *)(v33 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v33, 0LL, 0LL);
              NtfsAddIndexEntry(a1, (__int64)Scb, v10, *(unsigned int *)(v9 + 16), (__int64)v19, v44, (__int64)v45);
              v25 = v33;
              NtfsUpdateFileNameInParent(a1, v33, v45, (__int64)Scb, v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 0x65F5u, L"%I64x%I64x%ls", *(_QWORD *)(v25 + 8), *(_QWORD *)(v32 + 8), v13);
              v31 = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v37 = v9;
            goto LABEL_45;
          }
          NtfsRepairRedirect(a1, v38, (__int64 *)a6, 0);
        }
        v24 = v30;
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute(a1, v17, v18, v41, v26, (unsigned int *)v9, v38, a6);
LABEL_45:
      if ( v27 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v44);
        v27 = 0;
      }
      if ( v32 && (*(_DWORD *)v9 != 48 || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(v32 + 8)) )
      {
        v29 = 0;
        if ( v28 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)&Scb[10].Next + 1), 0);
          v28 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        NtfsTeardownStructures(a1, v32, 0LL, 0, &v29);
        if ( !v29 )
          NtfsReleaseFcbEx(a1, v32, 0);
        v32 = 0LL;
        v9 = v37;
        Scb = v39;
        v13 = (wchar_t *)v34;
      }
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v9 += *(unsigned int *)(v9 + 4);
      v37 = v9;
    }
  }
}
