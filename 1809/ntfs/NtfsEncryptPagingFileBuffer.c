/*
 * XREFs of NtfsEncryptPagingFileBuffer @ 0x1C004287C
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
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
  ULONG v16; // r15d
  PVOID v17; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+48h] BYREF

  v21 = a4;
  v10 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  v11 = a5;
  if ( v10 )
  {
    v12 = *(_QWORD *)(a2 + 488);
    v21 += a5;
    return ((__int64 (__fastcall *)(char *, __int64, __int64 *, _QWORD, __int64))qword_1C00903D8)(
             &v10[a5],
             a8,
             &v21,
             Length,
             v12);
  }
  else
  {
    TargetMdl.Next = 0LL;
    v21 += a5;
    v14 = 0;
    *(_DWORD *)&TargetMdl.Size = 56;
    TargetMdl.StartVa = 0LL;
    result = 4096 - (unsigned int)(v21 % 4096);
    *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
    if ( Length >= (unsigned int)result )
      v15 = 4096 - v21 % 4096;
    else
      v15 = Length;
    if ( Length )
    {
      v16 = Length;
      if ( Length >= 0x1000 )
        v16 = 4096;
      do
      {
        if ( !a7 )
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 5656));
        IoBuildPartialMdl(
          *(PMDL *)(a3 + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 32LL) + v11 + *(_DWORD *)(*(_QWORD *)(a3 + 8) + 44LL)),
          v15);
        v17 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5648), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, __int64, __int64 *, _QWORD, _QWORD))qword_1C00903D8)(
          v17,
          a8 + v14,
          &v21,
          v15,
          *(_QWORD *)(a2 + 488));
        MmUnmapReservedMapping(*(PVOID *)(a1 + 5648), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        if ( !a7 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 5656));
        result = v15;
        v11 += v15;
        v21 += v15;
        v14 += v15;
        v15 = v16;
      }
      while ( v14 < Length );
    }
  }
  return result;
}
