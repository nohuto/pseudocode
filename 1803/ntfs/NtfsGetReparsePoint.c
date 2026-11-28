/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00CEDC4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0025770 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // rcx
  PVOID v8; // r13
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  signed int v13; // eax
  __int64 v14; // rbx
  size_t v15; // rbx
  size_t v16; // r14
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rbx
  unsigned int v20; // ebx
  __int64 v22; // r8
  __int64 v23; // r8
  int BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v25; // [rsp+50h] [rbp-F8h]
  char v26; // [rsp+51h] [rbp-F7h]
  char v27; // [rsp+52h] [rbp-F6h]
  char v28; // [rsp+53h] [rbp-F5h]
  int v29; // [rsp+54h] [rbp-F4h]
  int v30; // [rsp+58h] [rbp-F0h]
  __int64 v31; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-C8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-B8h]
  _BYTE v38[8]; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-A8h] BYREF
  int *v40[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+158h] [rbp+10h] BYREF
  __int64 v42; // [rsp+160h] [rbp+18h] BYREF
  unsigned int v43; // [rsp+168h] [rbp+20h]

  v4 = 0;
  v37 = 0LL;
  Bcb = 0LL;
  v26 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v28 = 0;
  v27 = 0;
  v25 = 0;
  v30 = 0;
  v5 = a2[23];
  v42 = v5;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v31,
                       &v39,
                       (__int64)&v34,
                       (__int64)&v33,
                       1)
     - 2 > 1 )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130091LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_76;
    v22 = 4130097LL;
    goto LABEL_110;
  }
  if ( !v33 || (*(_DWORD *)(v33 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v31 + 762) < 2u )
    {
      v20 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130124LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_76;
      v22 = 4130130LL;
    }
    else
    {
      v7 = *(unsigned int *)(v5 + 8);
      v43 = *(_DWORD *)(v5 + 8);
      if ( *(_DWORD *)(v5 + 16) )
      {
        v20 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130151LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_76;
        v22 = 4130157LL;
      }
      else
      {
        v8 = (PVOID)a2[3];
        if ( v8 )
          goto LABEL_7;
        v7 = a2[1];
        if ( v7 )
        {
          if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
            v8 = *(PVOID *)(v7 + 24);
          else
            v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( v8 )
          {
LABEL_7:
            a2[7] = 0LL;
            *(_DWORD *)(a1 + 8) |= 1u;
            v9 = v39;
            if ( !*(_QWORD *)(v39 + 304) && (*(_DWORD *)(v39 + 4) & 8) != 0 && (*(_DWORD *)(v39 + 160) & 0x400) == 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_11;
              v17 = 4130228LL;
              goto LABEL_30;
            }
            NtfsAcquireSharedVcb(a1, v31, 1);
            v25 = 1;
            NtfsAcquireExclusiveFcb(a1, v9, v34, 0);
            v28 = 1;
            v10 = v33;
            if ( *(int *)(v33 + 4) >= 0 )
            {
              v29 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v42 + 48), 0, 0);
              if ( v29 < 0 )
                goto LABEL_62;
              v11 = *(_QWORD *)(v10 + 80);
              if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
                v12 = 0;
              v30 = v12;
            }
            v7 = *(unsigned int *)(v34 + 496);
            if ( (v7 & 0x10000) != 0 )
            {
              v13 = -1073741202;
            }
            else
            {
              v7 = (unsigned int)-(v7 & 0x1000000);
              v13 = (_DWORD)v7 != 0 ? 0xC0000008 : 0;
            }
            v29 = v13;
            if ( v13 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 4130269LL);
              goto LABEL_62;
            }
            if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v18 = 4130279LL;
LABEL_40:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v18);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v9, 0LL, 0LL, BugCheckOnFailure) )
              {
                ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
                v25 = 0;
                v14 = v9;
                v35 = v9;
                goto LABEL_23;
              }
              TxfGetTransFileInfo(v9, &v42, v38);
              if ( (v42 & 0x400) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_11;
                v17 = 4130307LL;
                goto LABEL_30;
              }
              v19 = *(_QWORD *)(*(_QWORD *)(v9 + 304) + 48LL);
              if ( !v19 || (v14 = *(_QWORD *)(v19 + 8)) == 0 || (*(_DWORD *)(v14 + 160) & 0x400) == 0 )
              {
                v14 = v9;
                v35 = v9;
                ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
                v25 = 0;
                goto LABEL_23;
              }
              v37 = v14;
              NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
              v27 = 1;
              v35 = v14;
              if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
              {
LABEL_23:
                memset(v40, 0, 0x58uLL);
                v26 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v14, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v40) )
                {
                  NtfsMapAttributeValue(a1, v14, &ReparseBuffer, &BufferLength, &Bcb, v40);
                  v15 = BufferLength;
                  v29 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v29 >= 0 )
                  {
                    v16 = v43;
                    if ( (unsigned int)v15 > v43 )
                    {
                      if ( v43 < 0x1C )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4130469LL);
                        v29 = -1073741789;
                        goto LABEL_62;
                      }
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4130474LL);
                      v29 = -2147483643;
                      v15 = v16;
                      BufferLength = v16;
                    }
                    memmove(v8, ReparseBuffer, v15);
                    a2[7] = v15;
                  }
LABEL_62:
                  if ( v26 )
                    NtfsCleanupAttributeContext(v7, v40);
                  if ( v30 )
                    TxfDereferenceForDefaultReader(v33);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v27 )
                    NtfsReleaseFcbEx(a1, v37, 0);
                  if ( v28 )
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 168), 0);
                  if ( v25 )
                    ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
                  if ( NtfsStatusDebugFlags && v29 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v29, 4130560LL);
                  v20 = v29;
                  LOBYTE(v4) = v29 >= 0;
                  goto LABEL_76;
                }
                if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130425, v6, v14 + 8, v14, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0679LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130425LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v35, 4130425LL);
                }
                if ( !NtfsStatusDebugFlags )
                {
LABEL_11:
                  v29 = -1073741195;
                  goto LABEL_62;
                }
                v17 = 4130432LL;
LABEL_30:
                NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v17);
                goto LABEL_11;
              }
              if ( NtfsStatusDebugFlags )
              {
                v18 = 4130340LL;
                goto LABEL_40;
              }
            }
            v29 = -1073741533;
            goto LABEL_62;
          }
          v20 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130176LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v6, 0);
          if ( NtfsStatusDebugFlags )
          {
            v23 = 4130177LL;
            goto LABEL_86;
          }
          return v20;
        }
        v20 = -1073741592;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130186LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_76;
        v22 = 4130188LL;
      }
    }
LABEL_110:
    NtfsStatusTraceAndDebugInternal(a1, v20, v22);
LABEL_76:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v20, v6, v4);
    return v20;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130109LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 4130110LL;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v23);
  }
  return v20;
}
