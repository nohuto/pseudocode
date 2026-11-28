/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r14
  int *v8; // rdi
  __int64 result; // rax
  _QWORD *v10; // r13
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r15
  size_t v14; // rbx
  int v15; // eax
  _QWORD *v16; // rbx
  __int64 v17; // r8
  __int16 *Scb; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // r10
  __int64 v22; // rax
  __int64 v23; // rax
  char v24; // al
  _QWORD *v25; // rcx
  _QWORD *v26; // r13
  int v27; // [rsp+20h] [rbp-258h]
  __int64 v28; // [rsp+20h] [rbp-258h]
  char v29; // [rsp+40h] [rbp-238h]
  char v30; // [rsp+41h] [rbp-237h]
  char v31; // [rsp+42h] [rbp-236h] BYREF
  char v32; // [rsp+43h] [rbp-235h]
  char v33; // [rsp+44h] [rbp-234h]
  __int64 v34; // [rsp+48h] [rbp-230h] BYREF
  _QWORD *v35; // [rsp+58h] [rbp-220h]
  const wchar_t *v36; // [rsp+60h] [rbp-218h]
  unsigned int v37; // [rsp+68h] [rbp-210h]
  __int16 *v38; // [rsp+70h] [rbp-208h]
  __int64 v39; // [rsp+78h] [rbp-200h]
  int *v40; // [rsp+80h] [rbp-1F8h]
  __int64 v41; // [rsp+88h] [rbp-1F0h]
  int v42; // [rsp+90h] [rbp-1E8h]
  _QWORD *v43; // [rsp+98h] [rbp-1E0h]
  const wchar_t *v44; // [rsp+A0h] [rbp-1D8h]
  _QWORD *v45; // [rsp+A8h] [rbp-1D0h]
  __int64 v46[46]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v47[3]; // [rsp+220h] [rbp-58h] BYREF

  v43 = a4;
  v35 = a2;
  v39 = a1;
  v41 = a5;
  v33 = 0;
  v29 = 0;
  v30 = 0;
  v7 = 0LL;
  v34 = 0LL;
  v38 = 0LL;
  v44 = L"?";
  v8 = (int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v40 = v8;
LABEL_2:
  v36 = 0LL;
  while ( 1 )
  {
    result = (unsigned int)*v8;
    if ( (unsigned int)result > 0x30 )
      return result;
    if ( (_DWORD)result == 48 )
    {
      v10 = (_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10));
      v45 = v10;
      v11 = *((unsigned __int8 *)v10 + 64);
      v42 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v36 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v36 = L"?";
      }
      if ( v7 )
      {
        Scb = v38;
LABEL_21:
        v32 = 0;
        memset(v46, 0, sizeof(v46));
        v46[12] = (__int64)&v46[14];
        LOWORD(v46[41]) = 3;
        v29 = 1;
        FindFirstIndexEntry((_DWORD *)a1, (__int64)Scb, (__int64)v10, (__int64)v46);
        if ( !FindNextIndexEntry(a1, (__int64)Scb, (__int64)v10, 0, 0, (__int64)v46, 0, 0LL) )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 27294, L"%I64x%I64x%ls", v35[1], *(_QWORD *)(v7 + 8), v13);
          goto LABEL_38;
        }
        v19 = v46[38];
        v20 = *(_QWORD *)(v46[38] + 24);
        v21 = v35;
        v22 = v35[1];
        if ( v22 == *(_QWORD *)v20 )
        {
          if ( *(_QWORD *)(v7 + 8) != *(_QWORD *)(v20 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v7 + 8),
              *(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL),
              v13,
              v21[1]);
            goto LABEL_32;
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
              *(_QWORD *)(v7 + 8),
              v21[1]);
            goto LABEL_32;
          }
          v33 = 1;
        }
        else
        {
          if ( (_DWORD)v22 == (unsigned int)*(_QWORD *)v20 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(v7 + 8),
              v13,
              **(_QWORD **)(v19 + 24),
              v21[1]);
LABEL_32:
            v23 = *((_QWORD *)Scb + 64);
            if ( v23 )
              ++*(_DWORD *)(v23 + 224);
            DeleteFromIndex(a1, (__int64)Scb, v46);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 26065, L"%I64x%I64x%ls", v35[1], *(_QWORD *)(v7 + 8), v13);
            v24 = 1;
            v32 = 1;
LABEL_37:
            if ( v24 )
            {
LABEL_38:
              v25 = v35;
              if ( (*((_DWORD *)v35 + 1) & 8) == 0 )
              {
                NtfsUpdateFcbInfoFromDisk(a1, 0, 0, (__int64)v35, 0LL, 0LL);
                v25 = v35;
              }
              NtfsAddIndexEntry(
                a1,
                (__int64)Scb,
                (__int64)v10,
                (unsigned int)v8[4],
                (__int64)(v25 + 1),
                v46,
                (__int64)v47);
              v28 = (__int64)v10;
              v26 = v35;
              NtfsUpdateFileNameInParent(a1, v35, v47, (__int64)Scb, v28, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 26101, L"%I64x%I64x%ls", v26[1], *(_QWORD *)(v7 + 8), v13);
              v33 = 1;
            }
            v8 = (int *)((char *)v8 + (unsigned int)v8[1]);
            v40 = v8;
            goto LABEL_42;
          }
          NtfsRepairRedirect(a1, v41, (__int64 *)a6, 0);
        }
        v24 = v32;
        goto LABEL_37;
      }
      v15 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 64), 12, &v34, *v10);
      v37 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v37, 3021826LL);
          NtfsRaiseStatusInternal(a1, v37, 0, 0, 3021826LL);
        }
        goto LABEL_18;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v16 = v35;
      NtfsRepairLogAddMsg(a6, 27295, L"%I64x%ls%I64x", *v10, v13, v35[1]);
      if ( !v33 && *(int *)((char *)v8 + (unsigned int)v8[1]) != 48 )
      {
        NtfsRepairRedirect(a1, v41, (__int64 *)a6, 0);
LABEL_18:
        v7 = v34;
        Scb = NtfsCreateScb(a1, v34, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v38 = Scb;
        NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
        v30 = 1;
        goto LABEL_21;
      }
      NtfsRepairDeleteAttribute(a1, (__int64)v16, v17, v43, v27, v8, v41, a6);
      v7 = v34;
      Scb = v38;
LABEL_42:
      if ( v29 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v46);
        v29 = 0;
      }
      if ( v7 && (*v8 != 48 || *(_QWORD *)((char *)v8 + *((unsigned __int16 *)v8 + 10)) != *(_QWORD *)(v7 + 8)) )
      {
        v31 = 0;
        if ( v30 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 21), 0);
          v30 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
        NtfsTeardownStructures(a1, v34, 0LL, 0, &v31);
        if ( !v31 )
          NtfsReleaseFcbEx(a1, v34, 0);
        v7 = 0LL;
        v34 = 0LL;
        v13 = (wchar_t *)v36;
        v8 = v40;
      }
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v8 = (int *)((char *)v8 + (unsigned int)v8[1]);
      v40 = v8;
    }
  }
}
