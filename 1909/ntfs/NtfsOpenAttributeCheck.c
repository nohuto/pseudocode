/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00CD800
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00CEAC0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReCheckShareAccess @ 0x1C01480C0 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  int v7; // esi
  __int64 v9; // r15
  NTSTATUS v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // r8d
  __int16 v14; // dx
  char v15; // si
  bool v17; // di
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 *v21; // rax
  __int64 v22; // rax
  unsigned int v23; // r11d
  unsigned int v24; // r14d
  __int64 v25; // r10
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int16 v29; // cx
  int v30; // eax
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  char v33; // [rsp+54h] [rbp-44h]
  int v34; // [rsp+54h] [rbp-44h]
  unsigned int v36; // [rsp+B0h] [rbp+18h]

  v7 = a3;
  v9 = 0LL;
  v10 = 0;
  v36 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a3 + 104);
  v13 = *(_DWORD *)(a3 + 156);
  v33 = v13;
  if ( (*(_BYTE *)(v11 + 26) & 2) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL) & 0x10027) == 0 )
    goto LABEL_2;
  if ( !MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL)) )
  {
    LOBYTE(v13) = v33;
LABEL_2:
    v14 = *(_WORD *)(v12 + 248);
    if ( v14 == 20 )
    {
      v31 = *(_QWORD *)(v12 + 256);
      v32 = *(_QWORD *)v31 - *(_QWORD *)L"$EfsBackup";
      if ( *(_QWORD *)v31 == *(_QWORD *)L"$EfsBackup" )
      {
        v32 = *(_QWORD *)(v31 + 8) - *(_QWORD *)L"Backup";
        if ( !v32 )
          v32 = *(unsigned int *)(v31 + 16) - (unsigned __int64)*(unsigned int *)L"up";
      }
      if ( !v32 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 671297LL);
        return 3221225506LL;
      }
    }
    if ( !*(_DWORD *)(v12 + 192) )
    {
      *a6 = 2;
      goto LABEL_5;
    }
    if ( (Context[107] & 0x80008) != 0 )
      goto LABEL_58;
    v34 = v13 & 0x40;
    v23 = *(unsigned __int16 *)(v11 + 26);
    v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL);
    v25 = 0LL;
    if ( (v13 & 0x40) != 0 )
    {
      if ( a4 )
        goto LABEL_34;
      if ( !v14 && ((v30 = *(_DWORD *)(v12 + 240), v30 == 128) || !v30 && (*(_DWORD *)(v12 + 184) & 0x10) != 0)
        || *(_DWORD *)(v12 + 240) == 160 )
      {
        v24 &= ~0x10000u;
        v23 |= 4u;
      }
    }
    if ( !a4 )
    {
      v27 = 0;
LABEL_37:
      v10 = IoCheckLinkShareAccess(v24, v23, *(_QWORD *)(v11 + 48), v12 + 212, v25, v27);
      if ( NtfsStatusDebugFlags && v10 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 680090LL);
      v36 = v10;
      if ( v10 >= 0 )
      {
LABEL_39:
        v28 = *(_DWORD *)(v12 + 240);
        if ( v28 == 128 && (v29 = *(_WORD *)v12, *(_WORD *)v12 == 1797)
          || v28 == 160
          && *(_WORD *)(v12 + 248) == 8
          && **(_QWORD **)(v12 + 256) == *(_QWORD *)L"$I30"
          && ((v29 = *(_WORD *)v12, *(_WORD *)v12 == 1796) || *(_WORD *)v12 == 1795) )
        {
          if ( (*(_DWORD *)(v11 + 16) & 0x100000) != 0 )
          {
            if ( v29 != 1797 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 671373LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 671373LL);
            }
            if ( *(_DWORD *)(v12 + 192) > 1u )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 671378LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 671378LL);
            }
          }
          v10 = FsRtlCheckOplock((POPLOCK)(v12 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v36 = v10;
          if ( v10 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 671395LL);
            return 871LL;
          }
        }
        *a6 = 1;
LABEL_5:
        if ( (*(_DWORD *)(v11 + 16) & 0x1000) != 0 )
        {
          v15 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 671419LL);
            return 3221225761LL;
          }
        }
        else
        {
          v15 = 0;
        }
        if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL) & 2) != 0 || v15) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
          v17 = 0;
          v18 = *(_QWORD *)(v12 + 512);
          if ( v18 )
          {
            v20 = *(_QWORD *)(v18 + 64);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
            v21 = *(__int64 **)(v18 + 112);
            if ( v21 )
            {
              v22 = *v21;
              if ( *(_QWORD *)(v22 + 32) )
                v9 = v22;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
            if ( v9 )
              v17 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v9 + 16), MmFlushForWrite) == 0;
          }
          if ( v17
            || (v19 = *(_QWORD *)(v12 + 272), *(_QWORD *)(v19 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v19 + 16), MmFlushForWrite) )
          {
            if ( v15 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 671465LL);
              v36 = -1073741535;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 671469LL);
              v36 = -1073741757;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
          return v36;
        }
        return (unsigned int)v10;
      }
      v10 = NtfsReCheckShareAccess(
              v7,
              *(unsigned __int8 *)(v11 + 19),
              *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL),
              *(unsigned __int16 *)(v11 + 26),
              *(_QWORD *)(v11 + 48),
              v34 != 0,
              v12,
              a4,
              0);
      v36 = v10;
LABEL_58:
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v36, 671358LL);
        return v36;
      }
      goto LABEL_39;
    }
LABEL_34:
    v25 = a4 + 36;
    if ( !v14 && ((v26 = *(_DWORD *)(v12 + 240), v26 == 128) || !v26 && (*(_DWORD *)(v12 + 184) & 0x10) != 0)
      || *(_DWORD *)(v12 + 240) == 160 )
    {
      v27 = 0;
    }
    else
    {
      v27 = 192;
    }
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 671289LL);
  return 3221225539LL;
}
