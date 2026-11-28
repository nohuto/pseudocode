/*
 * XREFs of NtfsEncryptPagingFileBuffer @ 0x1C003EAA8
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsEncryptPagingFileBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        ULONG Length,
        char a7,
        __int64 a8)
{
  char *v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 result; // rax
  ULONG v14; // r14d
  ULONG v15; // ebx
  struct _FAST_MUTEX *v16; // r13
  ULONG v17; // r15d
  PVOID v18; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+50h] BYREF

  v23 = a4;
  v10 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  v11 = a5;
  if ( v10 )
  {
    v12 = *(_QWORD *)(a2 + 488);
    v23 += a5;
    return ((__int64 (__fastcall *)(char *, __int64, __int64 *, _QWORD, __int64))qword_1C0087298)(
             &v10[a5],
             a8,
             &v23,
             Length,
             v12);
  }
  else
  {
    TargetMdl.Next = 0LL;
    v23 += a5;
    v14 = 0;
    *(_DWORD *)&TargetMdl.Size = 56;
    TargetMdl.StartVa = 0LL;
    result = 4096 - (unsigned int)(v23 % 4096);
    *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
    if ( Length >= (unsigned int)result )
      v15 = 4096 - v23 % 4096;
    else
      v15 = Length;
    if ( Length )
    {
      v16 = (struct _FAST_MUTEX *)(a1 + 5376);
      v17 = Length;
      if ( Length >= 0x1000 )
        v17 = 4096;
      do
      {
        if ( !a7 )
          KeAcquireGuardedMutex(v16);
        IoBuildPartialMdl(
          *(PMDL *)(a3 + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 32LL) + v11 + *(_DWORD *)(*(_QWORD *)(a3 + 8) + 44LL)),
          v15);
        v18 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5368), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, __int64, __int64 *, _QWORD, _QWORD))qword_1C0087298)(
          v18,
          a8 + v14,
          &v23,
          v15,
          *(_QWORD *)(a2 + 488));
        MmUnmapReservedMapping(*(PVOID *)(a1 + 5368), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        if ( !a7 )
          KeReleaseGuardedMutex(v16);
        result = v15;
        v11 += v15;
        v23 += v15;
        v14 += v15;
        v15 = v17;
      }
      while ( v14 < Length );
    }
  }
  return result;
}
