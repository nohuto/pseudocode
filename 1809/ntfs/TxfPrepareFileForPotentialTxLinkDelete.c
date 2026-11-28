/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0150858 (TxfSearchNoRenameList.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r15
  _QWORD *v6; // rsi
  char v7; // r12
  _QWORD *v8; // r13
  int v9; // ecx
  _QWORD **v10; // r13
  _QWORD *i; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // edx
  char v19; // al
  bool v20; // r15
  _QWORD *v21; // r13
  _QWORD *v22; // r12
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  unsigned __int8 v25; // al
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r15
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // esi
  char v34; // al
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  _QWORD *v40; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD **v41; // [rsp+60h] [rbp-D8h]
  __int64 v42; // [rsp+68h] [rbp-D0h]
  __int64 v43; // [rsp+70h] [rbp-C8h]
  __int64 v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+80h] [rbp-B8h]
  __int64 v46; // [rsp+88h] [rbp-B0h]
  __int64 v47; // [rsp+90h] [rbp-A8h]
  __int64 v48; // [rsp+98h] [rbp-A0h]
  __int64 v49[19]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v51; // [rsp+150h] [rbp+18h] BYREF
  int v52; // [rsp+158h] [rbp+20h]

  v43 = *(_QWORD *)(a1 + 360);
  v46 = v43;
  v45 = a2[6];
  v3 = v45;
  v42 = 0LL;
  LOBYTE(v51) = 0;
  v44 = *(_QWORD *)(v45 + 96);
  v47 = v44;
  if ( *(_WORD *)(v45 + 188) == 1 )
    return 0LL;
  v41 = &v40;
  v40 = &v40;
  memset(v49, 0, 0x58uLL);
  v5 = *(_QWORD **)(v45 + 48);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v3 + 48) )
      break;
    v7 = 0;
    v8 = v5 - 7;
    v5 = (_QWORD *)*v5;
    if ( v8 == a2 )
      goto LABEL_14;
    v9 = *((_DWORD *)v8 + 1);
    if ( (v9 & 2) != 0 )
    {
LABEL_13:
      if ( v7 )
        goto LABEL_14;
    }
    else
    {
      if ( (v9 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v10 = (_QWORD **)(v8 + 15);
        for ( i = *v10; i != v10; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v7 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        goto LABEL_13;
      }
LABEL_14:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v12 = *v6;
      v13 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_34;
      if ( (_QWORD *)*v13 != v6 )
        goto LABEL_34;
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v14 = v41;
      if ( *v41 != &v40 )
        goto LABEL_34;
      *v6 = &v40;
      v6[1] = v14;
      *v14 = v6;
      v41 = (_QWORD **)v6;
    }
  }
  v15 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
  while ( v15 )
  {
    v17 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
    v48 = v17;
    v18 = *(_DWORD *)v17;
    v52 = v18;
    if ( v18 == *(_DWORD *)(v3 + 8) )
      break;
    v19 = *(_BYTE *)(v17 + 65) & 3;
    if ( v19 != 2 && (v19 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v20 = 0;
      v21 = v40;
      while ( 1 )
      {
        v22 = v21;
        v23 = v21;
        if ( v21 == &v40 )
          break;
        v21 = (_QWORD *)*v21;
        v24 = v23[17];
        if ( *(_DWORD *)v24 == v18 )
        {
          v25 = *(_BYTE *)(v24 + 64);
          if ( v25 == *(_BYTE *)(v17 + 64) )
          {
            if ( !memcmp((const void *)(v24 + 66), (const void *)(v17 + 66), 2LL * v25) )
            {
              v26 = (_QWORD *)v22[1];
              if ( (_QWORD *)v21[1] == v22 && (_QWORD *)*v26 == v22 )
              {
                *v26 = v21;
                v21[1] = v26;
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                v27 = *(_QWORD **)(v3 + 56);
                if ( *v27 == v3 + 48 )
                {
                  *v22 = v3 + 48;
                  v22[1] = v27;
                  *v27 = v22;
                  *(_QWORD *)(v3 + 56) = v22;
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                  goto LABEL_53;
                }
              }
LABEL_34:
              __fastfail(3u);
            }
            v18 = v52;
          }
        }
      }
      if ( (*(_BYTE *)(v17 + 65) & 3) != 0 )
        v20 = (*(_BYTE *)(a2[24] + 65LL) & 3) != 0;
      if ( !v20 )
      {
        v30 = TxfCreateAndAcquireFcb(a1, *(_DWORD *)v17 != *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL), (__int64)&v51);
        v42 = v30;
        v31 = *(_DWORD *)(v30 + 8);
        if ( v31 != 5 )
        {
          v16 = *(_QWORD *)(v30 + 312);
          if ( *(_DWORD *)(v16 + 88) != v31 )
          {
            v32 = *(_QWORD *)(v30 + 320);
            if ( !v32
              || (v16 = v43, *(_QWORD *)(v32 + 24) != v43)
              && !(unsigned __int8)TxfSearchNoRenameList(v43, v32, v28, v29) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v44 + 2152)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2627834LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627834LL);
              }
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
            }
          }
        }
        v33 = 0;
        v34 = v51;
        if ( (_BYTE)v51 )
        {
          NtfsReleaseFcbEx(a1, v30, 0);
          v34 = 0;
          LOBYTE(v51) = 0;
        }
        goto LABEL_59;
      }
    }
LABEL_53:
    if ( v49[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v49);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
    }
  }
  v33 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863926LL, 2627923LL);
  v30 = v42;
  v34 = v51;
LABEL_59:
  if ( v34 )
    NtfsReleaseFcbEx(a1, v30, 0);
  while ( 1 )
  {
    v35 = v40;
    if ( v40 == &v40 )
      break;
    v36 = *v40;
    v37 = (_QWORD *)v40[1];
    if ( *(_QWORD **)(*v40 + 8LL) != v40
      || (_QWORD *)*v37 != v40
      || (*v37 = v36,
          *(_QWORD *)(v36 + 8) = v37,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL)),
          v38 = *(_QWORD **)(v3 + 56),
          *v38 != v3 + 48) )
    {
      __fastfail(3u);
    }
    *v35 = v3 + 48;
    v35[1] = v38;
    *v38 = v35;
    *(_QWORD *)(v3 + 56) = v35;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v16, v49);
  return v33;
}
