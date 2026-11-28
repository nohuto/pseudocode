/*
 * XREFs of NtfsEncryptPagingFileBuffer @ 0x1C00447DC
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00242A0 (NtfsMapUserBufferNoRaise.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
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
  char *v11; // rax
  unsigned int v12; // r14d
  __int64 result; // rax
  ULONG v14; // edi
  ULONG v15; // esi
  ULONG v16; // ebx
  ULONG v17; // r15d
  PVOID v18; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a4;
  memset(&TargetMdl, 0, 0x38uLL);
  v11 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  v12 = a5;
  if ( v11 )
  {
    v22 += a5;
    return ((__int64 (__fastcall *)(char *, __int64, __int64 *, _QWORD, _QWORD))qword_1C008F2D8)(
             &v11[a5],
             a8,
             &v22,
             Length,
             *(_QWORD *)(a2 + 488));
  }
  else
  {
    v14 = Length;
    v22 += a5;
    v15 = 0;
    *(_DWORD *)&TargetMdl.Size = 56;
    TargetMdl.StartVa = 0LL;
    result = 4096 - (unsigned int)(v22 % 4096);
    *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
    if ( Length >= (unsigned int)result )
      v16 = 4096 - v22 % 4096;
    else
      v16 = Length;
    if ( Length )
    {
      v17 = Length;
      if ( Length >= 0x1000 )
        v17 = 4096;
      do
      {
        if ( !a7 )
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 5664));
        IoBuildPartialMdl(
          *(PMDL *)(a3 + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 32LL) + v12 + *(_DWORD *)(*(_QWORD *)(a3 + 8) + 44LL)),
          v16);
        v18 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5656), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, __int64, __int64 *, _QWORD, _QWORD))qword_1C008F2D8)(
          v18,
          a8 + v15,
          &v22,
          v16,
          *(_QWORD *)(a2 + 488));
        MmUnmapReservedMapping(*(PVOID *)(a1 + 5656), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        if ( !a7 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 5664));
        result = v16;
        v12 += v16;
        v22 += v16;
        v15 += v16;
        v16 = v17;
      }
      while ( v15 < v14 );
    }
  }
  return result;
}
