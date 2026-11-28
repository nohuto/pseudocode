/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00F4300
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00F5940 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(
        PVOID Context,
        PIRP Irp,
        __int64 a3,
        __int16 *a4,
        char a5,
        __int64 a6,
        char a7,
        int *a8)
{
  __int64 v12; // r15
  NTSTATUS v13; // r14d
  __int16 v14; // r8
  int v15; // ecx
  int v16; // edi
  unsigned int v18; // r11d
  unsigned int v19; // r14d
  __int64 v20; // r10
  int v21; // eax
  int v22; // eax
  __int16 v23; // cx
  bool v24; // si
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // r13
  __int64 *v28; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned int v33; // [rsp+80h] [rbp+18h]

  v12 = 0LL;
  v13 = 0;
  v33 = 0;
  if ( (*(_BYTE *)(a3 + 26) & 2) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)a4 + 34) + 16LL)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 670642LL);
    return 3221225539LL;
  }
  v14 = a4[124];
  if ( v14 != 20 )
    goto LABEL_94;
  v31 = *((_QWORD *)a4 + 32);
  v32 = *(_QWORD *)v31 - *(_QWORD *)L"$EfsBackup";
  if ( *(_QWORD *)v31 == *(_QWORD *)L"$EfsBackup" )
  {
    v32 = *(_QWORD *)(v31 + 8) - *(_QWORD *)L"Backup";
    if ( !v32 )
      v32 = *(unsigned int *)(v31 + 16) - (unsigned __int64)*(unsigned int *)L"up";
  }
  if ( v32 )
  {
LABEL_94:
    if ( !*((_DWORD *)a4 + 48) )
    {
      v15 = 2;
      goto LABEL_5;
    }
    if ( (*((_DWORD *)Context + 99) & 0x80008) != 0 )
    {
LABEL_23:
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v33, 670691LL);
        return v33;
      }
      v22 = *((_DWORD *)a4 + 60);
      if ( v22 == 128 && (v23 = *a4, *a4 == 1797)
        || v22 == 160
        && a4[124] == 8
        && **((_QWORD **)a4 + 32) == *(_QWORD *)L"$I30"
        && ((v23 = *a4, *a4 == 1796) || *a4 == 1795) )
      {
        if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 )
        {
          if ( v23 != 1797 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 670706LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 670706LL);
          }
          if ( *((_DWORD *)a4 + 48) > 1u )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 670711LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 670711LL);
          }
        }
        v13 = FsRtlCheckOplock((POPLOCK)a4 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        v33 = v13;
        if ( v13 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 670728LL);
          return 871LL;
        }
      }
      v15 = 1;
LABEL_5:
      *a8 = v15;
      v16 = *(_DWORD *)(a3 + 16) & 0x1000;
      if ( v16 && (*(_DWORD *)(*((_QWORD *)a4 + 22) + 4LL) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 670752LL);
        return 3221225761LL;
      }
      else
      {
        if ( !a7 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 2) != 0 || v16) )
        {
          _InterlockedIncrement((volatile signed __int32 *)a4 + 49);
          v24 = 0;
          v25 = *((_QWORD *)a4 + 64);
          if ( v25 )
          {
            v27 = *(_QWORD *)(v25 + 64);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v27 + 128), 1u);
            v28 = *(__int64 **)(v25 + 112);
            if ( v28 )
            {
              v29 = *v28;
              if ( *(_QWORD *)(v29 + 32) )
                v12 = v29;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 128));
            if ( v12 )
              v24 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v12 + 16), MmFlushForWrite) == 0;
          }
          if ( v24
            || (v26 = *((_QWORD *)a4 + 34), *(_QWORD *)(v26 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v26 + 16), MmFlushForWrite) )
          {
            if ( v16 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 670798LL);
              v33 = -1073741535;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 670802LL);
              v33 = -1073741757;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)a4 + 49);
          return v33;
        }
        return (unsigned int)v13;
      }
    }
    v18 = *(unsigned __int16 *)(a3 + 26);
    v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL);
    v20 = 0LL;
    if ( (a5 & 0x40) != 0 )
    {
      if ( a6 )
        goto LABEL_18;
      if ( !v14 && ((v30 = *((_DWORD *)a4 + 60), v30 == 128) || !v30 && (*((_DWORD *)a4 + 46) & 0x10) != 0)
        || *((_DWORD *)a4 + 60) == 160 )
      {
        v19 &= ~0x10000u;
        v18 |= 4u;
      }
    }
    if ( !a6 )
    {
LABEL_21:
      v13 = IoCheckLinkShareAccess(v19, v18, *(_QWORD *)(a3 + 48), a4 + 106, v20, 0);
      if ( NtfsStatusDebugFlags && v13 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 678855LL);
      v33 = v13;
      goto LABEL_23;
    }
LABEL_18:
    if ( !v14 )
    {
      v21 = *((_DWORD *)a4 + 60);
      if ( v21 == 128 || !v21 && (*((_DWORD *)a4 + 46) & 0x10) != 0 )
        v20 = a6 + 36;
    }
    goto LABEL_21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670650LL);
  return 3221225506LL;
}
