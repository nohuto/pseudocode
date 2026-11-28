/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0125014 (TxfSearchNoRenameList.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r14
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
  int *v17; // rsi
  int v18; // edx
  char v19; // al
  bool v20; // r13
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // r12
  __int64 v24; // rcx
  unsigned __int8 v25; // dl
  bool v26; // zf
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  int v29; // r9d
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r13
  int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // esi
  char v36; // al
  _QWORD *v37; // rbx
  __int64 v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  char v41; // [rsp+20h] [rbp-128h]
  size_t v42; // [rsp+38h] [rbp-110h]
  _QWORD *v43; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD **v44; // [rsp+60h] [rbp-E8h]
  __int64 v45; // [rsp+68h] [rbp-E0h]
  _QWORD *v46; // [rsp+70h] [rbp-D8h]
  __int64 v47; // [rsp+78h] [rbp-D0h]
  __int64 v48; // [rsp+80h] [rbp-C8h]
  __int64 v49; // [rsp+88h] [rbp-C0h]
  __int64 v50; // [rsp+90h] [rbp-B8h]
  __int64 v51; // [rsp+98h] [rbp-B0h]
  int *v52; // [rsp+A0h] [rbp-A8h]
  _QWORD v53[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v55; // [rsp+160h] [rbp+18h] BYREF
  int v56; // [rsp+168h] [rbp+20h]

  v47 = *(_QWORD *)(a1 + 360);
  v50 = v47;
  v49 = a2[6];
  v3 = v49;
  v45 = 0LL;
  v55 = 0;
  v48 = *(_QWORD *)(v49 + 88);
  v51 = v48;
  if ( *(_WORD *)(v49 + 172) == 1 )
    return 0LL;
  v44 = &v43;
  v43 = &v43;
  memset(v53, 0, 0x58uLL);
  v5 = *(_QWORD **)(v49 + 40);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v3 + 40) )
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
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
        v10 = (_QWORD **)(v8 + 15);
        for ( i = *v10; i != v10; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v7 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
        goto LABEL_13;
      }
LABEL_14:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
      v12 = *v6;
      v13 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v13 != v6 )
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
      v14 = v44;
      if ( *v44 != &v43 )
        __fastfail(3u);
      *v6 = &v43;
      v6[1] = v14;
      *v14 = v6;
      v44 = (_QWORD **)v6;
    }
  }
  v15 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  while ( v15 )
  {
    v17 = (int *)(v53[0] + *(unsigned __int16 *)(v53[0] + 20LL));
    v52 = v17;
    v18 = *v17;
    v56 = v18;
    if ( v18 == *(_DWORD *)(v3 + 8) )
      break;
    v19 = *((_BYTE *)v17 + 65) & 3;
    if ( v19 != 2 && (v19 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v20 = 0;
      v21 = v43;
      while ( 1 )
      {
        v22 = v21;
        v23 = v21;
        if ( v21 == &v43 )
          break;
        v21 = (_QWORD *)*v21;
        v46 = v21;
        v24 = v22[17];
        if ( *(_DWORD *)v24 == v18 )
        {
          v25 = *(_BYTE *)(v24 + 64);
          if ( v25 == *((_BYTE *)v17 + 64) )
          {
            v26 = memcmp((const void *)(v24 + 66), (char *)v17 + 66, 2LL * v25) == 0;
            v21 = v46;
            if ( v26 )
            {
              v27 = (_QWORD *)v23[1];
              if ( (_QWORD *)v46[1] != v23 || (_QWORD *)*v27 != v23 )
                __fastfail(3u);
              *v27 = v46;
              v21[1] = v27;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              v28 = *(_QWORD **)(v3 + 48);
              if ( *v28 != v3 + 40 )
                __fastfail(3u);
              *v23 = v3 + 40;
              v23[1] = v28;
              *v28 = v23;
              *(_QWORD *)(v3 + 48) = v23;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              goto LABEL_59;
            }
          }
          v18 = v56;
        }
      }
      if ( (*((_BYTE *)v17 + 65) & 3) != 0 )
        v20 = (*(_BYTE *)(a2[24] + 65LL) & 3) != 0;
      if ( !v20 )
      {
        v29 = *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL);
        v30 = *(_DWORD *)(v3 + 8);
        if ( v30 == 5 || (v31 = *(_QWORD *)(v3 + 288), *(_DWORD *)(v31 + 88) == v30) )
          v31 = *(_QWORD *)(*(_QWORD *)(v3 + 88) + 5944LL);
        v41 = *v17 != v29;
        LOBYTE(v29) = 1;
        v32 = TxfCreateAndAcquireFcb(a1, v31, *(_QWORD *)v17, v29, v41, (__int64)&v55);
        v45 = v32;
        v33 = *(_DWORD *)(v32 + 8);
        if ( v33 != 5 )
        {
          v16 = *(_QWORD *)(v32 + 288);
          if ( *(_DWORD *)(v16 + 88) != v33 )
          {
            v34 = *(_QWORD *)(v32 + 304);
            if ( !v34 || (v16 = v47, *(_QWORD *)(v34 + 24) != v47) && !TxfSearchNoRenameList(v47, v34) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v48 + 2152)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2627825LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627825LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(struct _ERESOURCE **)(a1 + 360), v32, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v35 = 0;
        v36 = v55;
        if ( v55 )
        {
          NtfsReleaseFcbEx(a1, v32, 0);
          v36 = 0;
          v55 = 0;
        }
        goto LABEL_65;
      }
    }
LABEL_59:
    if ( v53[5] )
    {
      LODWORD(v42) = 0;
      v15 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, v42, (__int64)v53);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, v3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
    }
  }
  v35 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863926LL, 2627914LL);
  v32 = v45;
  v36 = v55;
LABEL_65:
  if ( v36 )
    NtfsReleaseFcbEx(a1, v32, 0);
  while ( 1 )
  {
    v37 = v43;
    if ( v43 == &v43 )
      break;
    v38 = *v43;
    v39 = (_QWORD *)v43[1];
    if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v39 != v43 )
      __fastfail(3u);
    *v39 = v38;
    *(_QWORD *)(v38 + 8) = v39;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v40 = *(_QWORD **)(v3 + 48);
    if ( *v40 != v3 + 40 )
      __fastfail(3u);
    *v37 = v3 + 40;
    v37[1] = v40;
    *v40 = v37;
    *(_QWORD *)(v3 + 48) = v37;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  }
  NtfsCleanupAttributeContext(v16, v53);
  return v35;
}
