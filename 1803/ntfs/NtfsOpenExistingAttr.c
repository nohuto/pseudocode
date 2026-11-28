/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00F5940
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F4300 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00F5C40 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C00FCF50 (NtfsBreakBatchOplock.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        PVOID Context,
        PIRP Irp,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  int v10; // ebp
  __int64 v14; // r13
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // r9d
  __int64 v21; // rdx
  int v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // ecx
  NTSTATUS v25; // [rsp+80h] [rbp-38h]

  v9 = a9;
  v10 = 0;
  LODWORD(a9) = 0;
  v14 = *(_QWORD *)(v9 + 80);
  if ( *(_QWORD *)(v9 + 120) && !*(_QWORD *)(v9 + 168) )
  {
    v16 = NtfsCheckExistingFile(Context, a7, 0);
    v10 = v16;
    goto LABEL_14;
  }
  v15 = NtfsBreakBatchOplock(Context, Irp, a3, a5, a6, v9 + 88);
  v16 = v15;
  if ( v15 <= 0 || v15 == 264 )
    v10 = v15;
  if ( v15 >= 0 )
  {
    if ( v15 == 259 || v15 == 871 )
      goto LABEL_14;
    v17 = NtfsCheckExistingFile(Context, a7, 0);
    v16 = v17;
    if ( v17 < 0 )
      return (unsigned int)v16;
    if ( v17 == 871 )
      goto LABEL_14;
    v18 = NtfsOpenAttributeCheck(
            Context,
            Irp,
            *(_QWORD *)(v9 + 160),
            *(__int16 **)(v9 + 88),
            *(_DWORD *)(v9 + 140),
            a3,
            a8,
            (int *)&a9);
    v16 = v18;
    if ( v18 != -1073741757 )
    {
      if ( v18 >= 0 )
      {
        if ( v10 )
        {
LABEL_14:
          if ( v16 > -1 && (unsigned int)(v16 - 259) > 1 && v16 != 871 )
          {
            v19 = a7 | 8;
            if ( (*(_DWORD *)(v9 + 140) & 0x40) == 0 )
              v19 = a7;
            v16 = NtfsOpenAttribute(
                    (_DWORD)Context,
                    *(_QWORD *)(v9 + 160),
                    (int)v9 + 88,
                    a3,
                    v14,
                    a4,
                    a5,
                    a6,
                    a9,
                    (unsigned int)(a8 != 0) + 2,
                    0,
                    v19,
                    *(_QWORD *)(v9 + 120),
                    v9 + 88,
                    v9,
                    v9 + 96);
            if ( v16 >= 0 )
            {
              v16 = v10;
              *((_QWORD *)Irp + 7) = 1LL;
            }
          }
          return (unsigned int)v16;
        }
        if ( v18 && v18 != 264 )
        {
          v10 = 0;
          goto LABEL_14;
        }
      }
LABEL_13:
      v10 = v16;
      goto LABEL_14;
    }
    v21 = *(_QWORD *)(v9 + 88);
    v22 = *(_DWORD *)(v21 + 240);
    if ( v22 == 128 )
    {
      if ( *(_WORD *)v21 != 1797 )
        goto LABEL_13;
    }
    else if ( v22 != 160
           || *(_WORD *)(v21 + 248) != 8
           || **(_QWORD **)(v21 + 256) != *(_QWORD *)L"$I30"
           || (unsigned __int16)(*(_WORD *)v21 - 1795) > 1u )
    {
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 160) + 16LL) & 0x100) != 0 )
      goto LABEL_13;
    v23 = FsRtlOplockBreakH((POPLOCK)(v21 + 88), Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v25 = v23;
    v24 = v23;
    if ( v23 != 259 )
    {
      if ( v23 >= 0 )
        return (unsigned int)v16;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v23, 668015LL);
        v24 = v25;
      }
      v16 = v24;
      goto LABEL_14;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 668011LL);
    return 871;
  }
  return (unsigned int)v16;
}
