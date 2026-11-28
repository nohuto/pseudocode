/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00C5F80
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00C7300 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReCheckShareAccess @ 0x1C012DDE0 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  int v6; // r13d
  __int64 v8; // rsi
  unsigned __int32 v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // r8
  __int16 v15; // dx
  __int64 v16; // rcx
  int v17; // r12d
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int16 v24; // cx
  int v25; // ecx
  int v26; // r14d
  bool v27; // bl
  __int64 v28; // r15
  __int64 v29; // r13
  __int64 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned __int32 v34; // [rsp+54h] [rbp-54h]
  unsigned __int32 v36; // [rsp+C0h] [rbp+18h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v6 = a3;
  v8 = 0LL;
  v9 = 0;
  v36 = 0;
  v10 = *(_QWORD *)(a3 + 176);
  v11 = *(_QWORD *)(a3 + 104);
  v12 = *(_DWORD *)(a3 + 156);
  if ( (*(_BYTE *)(v10 + 26) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 272) + 16LL)) )
    {
      v9 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v13 = 671260LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v13);
      return v9;
    }
    a4 = v37;
  }
  v15 = *(_WORD *)(v11 + 248);
  if ( v15 == 20 )
  {
    v16 = *(_QWORD *)(v11 + 256);
    if ( *(_QWORD *)v16 == *(_QWORD *)L"$EfsBackup"
      && *(_QWORD *)(v16 + 8) == *(_QWORD *)L"Backup"
      && *(_DWORD *)(v16 + 16) == *(_DWORD *)L"up" )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 671268LL);
      return 3221225506LL;
    }
  }
  if ( !*(_DWORD *)(v11 + 192) )
  {
    v25 = 2;
    goto LABEL_56;
  }
  if ( (Context[99] & 0x80008) != 0 )
    goto LABEL_37;
  v17 = v12 & 0x40;
  LOBYTE(v9) = v17 != 0;
  v34 = v9;
  v18 = *(unsigned __int16 *)(v10 + 26);
  v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL);
  v20 = 0LL;
  if ( v17 )
  {
    if ( a4 )
    {
LABEL_27:
      if ( !v15 )
      {
        v22 = *(_DWORD *)(v11 + 240);
        if ( v22 == 128 || !v22 && (*(_DWORD *)(v11 + 184) & 0x10) != 0 )
          v20 = a4 + 36;
      }
      goto LABEL_32;
    }
    if ( !v15 && ((v21 = *(_DWORD *)(v11 + 240), v21 == 128) || !v21 && (*(_DWORD *)(v11 + 184) & 0x10) != 0)
      || *(_DWORD *)(v11 + 240) == 160 )
    {
      v19 &= ~0x10000u;
      v18 |= 4u;
    }
  }
  if ( a4 )
    goto LABEL_27;
LABEL_32:
  v9 = IoCheckLinkShareAccess(v19, v18, *(_QWORD *)(v10 + 48), v11 + 212, v20, 0);
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 680040LL);
  v36 = v9;
  if ( (v9 & 0x80000000) == 0 )
    goto LABEL_40;
  v9 = NtfsReCheckShareAccess(
         v6,
         *(unsigned __int8 *)(v10 + 19),
         *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL),
         *(unsigned __int16 *)(v10 + 26),
         *(_QWORD *)(v10 + 48),
         v34,
         v11,
         v37,
         0);
  v36 = v9;
LABEL_37:
  if ( (v9 & 0x80000000) != 0 )
  {
    v9 = v36;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 671329LL;
    goto LABEL_6;
  }
LABEL_40:
  v23 = *(_DWORD *)(v11 + 240);
  if ( v23 != 128 || (v24 = *(_WORD *)v11, *(_WORD *)v11 != 1797) )
  {
    if ( v23 != 160 )
      goto LABEL_54;
    if ( *(_WORD *)(v11 + 248) != 8 )
      goto LABEL_54;
    if ( **(_QWORD **)(v11 + 256) != *(_QWORD *)L"$I30" )
      goto LABEL_54;
    v24 = *(_WORD *)v11;
    if ( *(_WORD *)v11 != 1796 && *(_WORD *)v11 != 1795 )
      goto LABEL_54;
  }
  if ( (*(_DWORD *)(v10 + 16) & 0x100000) != 0 )
  {
    if ( v24 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 671344LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 671344LL);
    }
    if ( *(_DWORD *)(v11 + 192) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 671349LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 671349LL);
    }
  }
  v9 = FsRtlCheckOplock((POPLOCK)(v11 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  v36 = v9;
  if ( v9 != 259 )
  {
LABEL_54:
    v25 = 1;
LABEL_56:
    *a6 = v25;
    v26 = *(_DWORD *)(v10 + 16) & 0x1000;
    if ( v26 && (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 0x2000000) != 0 )
    {
      v9 = -1073741535;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v13 = 671390LL;
      goto LABEL_6;
    }
    if ( a5 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 2) == 0 && !v26 )
      return v9;
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 196));
    v27 = 0;
    v28 = *(_QWORD *)(v11 + 512);
    if ( v28 )
    {
      v29 = *(_QWORD *)(v28 + 64);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v29 + 136), 1u);
      v30 = *(__int64 **)(v28 + 112);
      if ( v30 )
      {
        v31 = *v30;
        if ( *(_QWORD *)(v31 + 32) )
          v8 = v31;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
      if ( v8 )
        v27 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v8 + 16), MmFlushForWrite) == 0;
    }
    if ( !v27 )
    {
      v32 = *(_QWORD *)(v11 + 272);
      if ( !*(_QWORD *)(v32 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v32 + 16), MmFlushForWrite) )
      {
        v9 = v36;
LABEL_79:
        NtfsDecrementScbCloseCount((volatile signed __int32 *)v11);
        return v9;
      }
    }
    if ( v26 )
    {
      v9 = -1073741535;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_79;
      v33 = 671436LL;
    }
    else
    {
      v9 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_79;
      v33 = 671440LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v9, v33);
    goto LABEL_79;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 671366LL);
  return 871LL;
}
