/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // rsi
  __int64 v9; // rdi
  _QWORD *v10; // r13
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r12
  size_t v14; // rbx
  int v15; // eax
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // al
  int v24; // [rsp+20h] [rbp-258h]
  char v25; // [rsp+40h] [rbp-238h]
  char v26; // [rsp+41h] [rbp-237h]
  char v27; // [rsp+42h] [rbp-236h] BYREF
  char v28; // [rsp+43h] [rbp-235h]
  char v29; // [rsp+44h] [rbp-234h]
  __int64 v30; // [rsp+48h] [rbp-230h] BYREF
  __int64 Scb; // [rsp+50h] [rbp-228h]
  __int64 v32; // [rsp+60h] [rbp-218h]
  const wchar_t *v33; // [rsp+68h] [rbp-210h]
  unsigned int v34; // [rsp+70h] [rbp-208h]
  __int64 v35; // [rsp+78h] [rbp-200h]
  __int64 v36; // [rsp+80h] [rbp-1F8h]
  __int64 v37; // [rsp+88h] [rbp-1F0h]
  int v38; // [rsp+90h] [rbp-1E8h]
  PVOID *v39; // [rsp+98h] [rbp-1E0h]
  const wchar_t *v40; // [rsp+A0h] [rbp-1D8h]
  _QWORD *v41; // [rsp+A8h] [rbp-1D0h]
  __int64 v42[46]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v43[3]; // [rsp+220h] [rbp-58h] BYREF

  v39 = a4;
  v32 = a2;
  v35 = a1;
  v37 = a5;
  v29 = 0;
  v25 = 0;
  v26 = 0;
  v8 = 0LL;
  v30 = 0LL;
  Scb = 0LL;
  memset(v43, 0, sizeof(v43));
  memset(v42, 0, sizeof(v42));
  v40 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v36 = v9;
LABEL_2:
  v33 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = (_QWORD *)(v9 + *(unsigned __int16 *)(v9 + 20));
      v41 = v10;
      v11 = *((unsigned __int8 *)v10 + 64);
      v38 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v33 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v33 = L"?";
      }
      if ( v8 )
      {
        v16 = (_QWORD *)(v32 + 8);
LABEL_22:
        v28 = 0;
        memset(v42, 0, sizeof(v42));
        v42[12] = (__int64)&v42[14];
        LOWORD(v42[41]) = 3;
        v25 = 1;
        FindFirstIndexEntry((_DWORD *)a1, Scb, (__int64)v10, (__int64)v42);
        if ( !FindNextIndexEntry(a1, Scb, (__int64)v10, 0, 0, (__int64)v42, 0, 0LL) )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 27294, L"%I64x%I64x%ls", *(_QWORD *)(v32 + 8), *(_QWORD *)(v8 + 8), v13);
          goto LABEL_39;
        }
        v19 = v42[38];
        v20 = *(_QWORD *)(v42[38] + 24);
        if ( *v16 == *(_QWORD *)v20 )
        {
          if ( *(_QWORD *)(v8 + 8) != *(_QWORD *)(v20 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v8 + 8),
              *(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL),
              v13,
              *v16);
            goto LABEL_33;
          }
          if ( *(_BYTE *)(v20 + 81) != *((_BYTE *)v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27296,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v19 + 24) + 81LL),
              v13,
              *(_QWORD *)(v8 + 8),
              *v16);
            goto LABEL_33;
          }
          v29 = 1;
        }
        else
        {
          if ( *(_DWORD *)v16 == (unsigned int)*(_QWORD *)v20 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(v8 + 8),
              v13,
              **(_QWORD **)(v19 + 24),
              *v16);
LABEL_33:
            v21 = Scb;
            v22 = *(_QWORD *)(Scb + 512);
            if ( v22 )
              ++*(_DWORD *)(v22 + 224);
            DeleteFromIndex(a1, v21, v42);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 26065, L"%I64x%I64x%ls", *v16, *(_QWORD *)(v8 + 8), v13);
            v23 = 1;
            v28 = 1;
LABEL_38:
            if ( v23 )
            {
LABEL_39:
              if ( (*(_DWORD *)(v32 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v32, 0LL, 0LL);
              NtfsAddIndexEntry(a1, Scb, (__int64)v10, *(_DWORD *)(v9 + 16), v16, v42, (__int64)v43);
              NtfsUpdateFileNameInParent(a1, v32, v43, Scb, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 26101, L"%I64x%I64x%ls", *v16, *(_QWORD *)(v8 + 8), v13);
              v29 = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v36 = v9;
            goto LABEL_43;
          }
          NtfsRepairRedirect(a1, v37, (__int64 *)a6, 0);
        }
        v23 = v28;
        goto LABEL_38;
      }
      v15 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, &v30, *v10);
      v34 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v34, 3021879LL);
          NtfsRaiseStatusInternal(a1, v34, 0, 0, 3021879LL);
        }
        v16 = (_QWORD *)(v32 + 8);
        goto LABEL_19;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v17 = v32;
      v16 = (_QWORD *)(v32 + 8);
      NtfsRepairLogAddMsg(a6, 27295, L"%I64x%ls%I64x", *v10, v13, *(_QWORD *)(v32 + 8));
      if ( !v29 && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v37, (__int64 *)a6, 0);
LABEL_19:
        v8 = v30;
        Scb = (__int64)NtfsCreateScb(a1, v30, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        NtfsAcquireExclusiveScbEx(a1, Scb, 0);
        v26 = 1;
        goto LABEL_22;
      }
      NtfsRepairDeleteAttribute(a1, v17, v18, v39, v24, (_WORD *)v9, v37, a6);
      v8 = v30;
LABEL_43:
      if ( v25 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v42);
        v25 = 0;
      }
      if ( v8 && (*(_DWORD *)v9 != 48 || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(v8 + 8)) )
      {
        v27 = 0;
        if ( v26 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 168), 0);
          v26 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
        NtfsTeardownStructures(a1, v30, 0LL, 0, &v27);
        if ( !v27 )
          NtfsReleaseFcbEx(a1, v30, 0);
        v8 = 0LL;
        v30 = 0LL;
        v13 = (wchar_t *)v33;
        v9 = v36;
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
      v36 = v9;
    }
  }
}
