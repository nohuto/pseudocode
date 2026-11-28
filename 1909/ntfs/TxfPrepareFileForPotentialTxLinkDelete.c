/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0112504 (TxfCreateAndAcquireFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r14
  _QWORD *v6; // rsi
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  int v10; // edx
  char v11; // cl
  bool v12; // r12
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  char v17; // r12
  _QWORD *v18; // r13
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r13
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // esi
  char v26; // al
  int v27; // ecx
  _QWORD **v28; // r13
  _QWORD *i; // rcx
  unsigned __int8 v30; // dl
  bool v31; // zf
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rbx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  _QWORD *v39; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD **v40; // [rsp+60h] [rbp-E8h]
  __int64 v41; // [rsp+68h] [rbp-E0h]
  _QWORD *v42; // [rsp+70h] [rbp-D8h]
  __int64 v43; // [rsp+78h] [rbp-D0h]
  __int64 v44; // [rsp+80h] [rbp-C8h]
  __int64 v45; // [rsp+88h] [rbp-C0h]
  __int64 v46; // [rsp+90h] [rbp-B8h]
  __int64 v47; // [rsp+98h] [rbp-B0h]
  __int64 v48; // [rsp+A0h] [rbp-A8h]
  __int64 v49[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v51; // [rsp+160h] [rbp+18h] BYREF
  int v52; // [rsp+168h] [rbp+20h]

  v43 = *(_QWORD *)(a1 + 392);
  v46 = v43;
  v45 = a2[6];
  v3 = v45;
  v41 = 0LL;
  LOBYTE(v51) = 0;
  v44 = *(_QWORD *)(v45 + 96);
  v47 = v44;
  if ( *(_WORD *)(v45 + 188) == 1 )
    return 0LL;
  v40 = &v39;
  v39 = &v39;
  memset(v49, 0, 0x58uLL);
  v5 = *(_QWORD **)(v45 + 48);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v3 + 48) )
      break;
    v17 = 0;
    v18 = v5 - 7;
    v5 = (_QWORD *)*v5;
    if ( v18 == a2 )
    {
LABEL_15:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v19 = *v6;
      v20 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v20 != v6 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v21 = v40;
      if ( *v40 != &v39 )
        __fastfail(3u);
      *v6 = &v39;
      v6[1] = v21;
      *v21 = v6;
      v40 = (_QWORD **)v6;
    }
    else
    {
      v27 = *((_DWORD *)v18 + 1);
      if ( (v27 & 2) == 0 )
      {
        if ( (v27 & 1) != 0 )
          goto LABEL_15;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v28 = (_QWORD **)(v18 + 15);
        for ( i = *v28; i != v28; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v17 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      }
      if ( v17 )
        goto LABEL_15;
    }
  }
  v7 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
  while ( v7 )
  {
    v9 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
    v48 = v9;
    v10 = *(_DWORD *)v9;
    v52 = v10;
    if ( v10 == *(_DWORD *)(v3 + 8) )
      break;
    v11 = *(_BYTE *)(v9 + 65) & 3;
    if ( v11 != 2 && ((*(_DWORD *)(v3 + 4) & 0x20) == 0 || !v11) )
    {
      v12 = 0;
      v13 = v39;
      while ( 1 )
      {
        v14 = v13;
        v15 = v13;
        if ( v13 == &v39 )
          break;
        v13 = (_QWORD *)*v13;
        v42 = v13;
        v16 = v15[17];
        if ( *(_DWORD *)v16 == v10 )
        {
          v30 = *(_BYTE *)(v16 + 64);
          if ( v30 == *(_BYTE *)(v9 + 64) )
          {
            v31 = memcmp((const void *)(v16 + 66), (const void *)(v9 + 66), 2LL * v30) == 0;
            v13 = v42;
            if ( v31 )
            {
              v32 = (_QWORD *)v14[1];
              if ( (_QWORD *)v42[1] != v14 || (_QWORD *)*v32 != v14 )
                __fastfail(3u);
              *v32 = v42;
              v13[1] = v32;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              v33 = *(_QWORD **)(v3 + 56);
              if ( *v33 != v3 + 48 )
                __fastfail(3u);
              *v14 = v3 + 48;
              v14[1] = v33;
              *v33 = v14;
              *(_QWORD *)(v3 + 56) = v14;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              goto LABEL_36;
            }
          }
          v10 = v52;
        }
      }
      if ( (*(_BYTE *)(v9 + 65) & 3) != 0 )
        v12 = (*(_BYTE *)(a2[24] + 65LL) & 3) != 0;
      if ( !v12 )
      {
        v22 = TxfCreateAndAcquireFcb(a1, *(_DWORD *)v9 != *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL), (__int64)&v51);
        v41 = v22;
        v23 = *(_DWORD *)(v22 + 8);
        if ( v23 != 5 )
        {
          v8 = *(_QWORD *)(v22 + 312);
          if ( *(_DWORD *)(v8 + 88) != v23 )
          {
            v24 = *(_QWORD *)(v22 + 320);
            if ( !v24 || (v8 = v43, *(_QWORD *)(v24 + 24) != v43) && !TxfSearchNoRenameList(v43, v24) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v44 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2627836LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627836LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(struct _ERESOURCE **)(a1 + 392), v22, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v25 = 0;
        v26 = v51;
        if ( (_BYTE)v51 )
        {
          NtfsReleaseFcbEx(a1, v22, 0);
          v26 = 0;
          LOBYTE(v51) = 0;
        }
        goto LABEL_65;
      }
    }
LABEL_36:
    if ( v49[5] )
    {
      LODWORD(Size) = 0;
      v7 = NtfsLookupExternalAttribute(a1, v3, 48, 0LL, 0, 0LL, Size, (__int64)v49);
    }
    else
    {
      v7 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
    }
  }
  v25 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863926LL, 2627925LL);
  v22 = v41;
  v26 = v51;
LABEL_65:
  if ( v26 )
    NtfsReleaseFcbEx(a1, v22, 0);
  while ( 1 )
  {
    v34 = v39;
    if ( v39 == &v39 )
      break;
    v35 = *v39;
    v36 = (_QWORD *)v39[1];
    if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v36 != v39 )
      __fastfail(3u);
    *v36 = v35;
    *(_QWORD *)(v35 + 8) = v36;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
    v37 = *(_QWORD **)(v3 + 56);
    if ( *v37 != v3 + 48 )
      __fastfail(3u);
    *v34 = v3 + 48;
    v34[1] = v37;
    *v37 = v34;
    *(_QWORD *)(v3 + 56) = v34;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v8, v49);
  return v25;
}
