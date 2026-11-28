/*
 * XREFs of NtfsDecryptPagingFileBuffer @ 0x1C0044594
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 NtfsDecryptPagingFileBuffer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  PVOID v8; // rcx
  PVOID v9; // rax
  __int64 result; // rax
  unsigned int v11; // esi
  ULONG v12; // edi
  struct _FAST_MUTEX *v13; // r12
  int v14; // r15d
  PVOID v15; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  __int64 Length; // [rsp+D0h] [rbp+60h]
  va_list va1; // [rsp+D8h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v6 = v18;
  memset(&TargetMdl, 0, 0x38uLL);
  v7 = 0;
  if ( (*(_BYTE *)(a3 + 10) & 5) != 0 )
  {
    v8 = *(PVOID *)(a3 + 24);
  }
  else
  {
    v9 = MmMapLockedPagesSpecifyCache((PMDL)a3, 0, MmCached, 0LL, 0, 0x40000020u);
    v6 = v18;
    v8 = v9;
  }
  if ( v8 )
    return ((__int64 (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C008F2D0)(
             v8,
             (__int64 *)va,
             (unsigned int)Length,
             *(_QWORD *)(a2 + 488));
  *(_DWORD *)&TargetMdl.Size = 56;
  v11 = Length;
  TargetMdl.StartVa = 0LL;
  result = v6 / 4096;
  *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
  v12 = 4096 - v6 % 4096;
  if ( (unsigned int)Length < v12 )
    v12 = Length;
  if ( (_DWORD)Length )
  {
    v13 = (struct _FAST_MUTEX *)(a1 + 5664);
    v14 = Length;
    if ( (unsigned int)Length >= 0x1000 )
      v14 = 4096;
    do
    {
      KeAcquireGuardedMutex(v13);
      IoBuildPartialMdl((PMDL)a3, &TargetMdl, (PVOID)(*(_QWORD *)(a3 + 32) + v7 + *(_DWORD *)(a3 + 44)), v12);
      v15 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5656), 0x6266744Eu, &TargetMdl, MmCached);
      ((void (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C008F2D0)(
        v15,
        (__int64 *)va,
        v12,
        *(_QWORD *)(a2 + 488));
      MmUnmapReservedMapping(*(PVOID *)(a1 + 5656), 0x6266744Eu, &TargetMdl);
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      KeReleaseGuardedMutex(v13);
      result = v12;
      v7 += v12;
      v18 += v12;
      v12 = v14;
    }
    while ( v7 < v11 );
  }
  return result;
}
