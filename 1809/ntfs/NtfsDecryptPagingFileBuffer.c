/*
 * XREFs of NtfsDecryptPagingFileBuffer @ 0x1C0042638
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsDecryptPagingFileBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG Length)
{
  ULONG v6; // ebx
  struct _FAST_MUTEX *v8; // r8
  PVOID v9; // rcx
  PVOID v10; // rax
  __int64 result; // rax
  ULONG v12; // edi
  ULONG v13; // r15d
  struct _FAST_MUTEX *v14; // r12
  PVOID v15; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+48h] BYREF

  v18 = a4;
  v6 = 0;
  v8 = (struct _FAST_MUTEX *)a1;
  if ( (*(_BYTE *)(a3 + 10) & 5) != 0 )
  {
    v9 = *(PVOID *)(a3 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)a3, 0, MmCached, 0LL, 0, 0x40000020u);
    a4 = v18;
    v9 = v10;
    v8 = (struct _FAST_MUTEX *)a1;
  }
  if ( v9 )
    return ((__int64 (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C00903D0)(
             v9,
             &v18,
             Length,
             *(_QWORD *)(a2 + 488));
  TargetMdl.Next = 0LL;
  *(_DWORD *)&TargetMdl.Size = 56;
  TargetMdl.StartVa = 0LL;
  result = a4 / 4096;
  *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
  v12 = 4096 - a4 % 4096;
  if ( Length < v12 )
    v12 = Length;
  if ( Length )
  {
    v13 = Length;
    v14 = v8 + 101;
    if ( Length >= 0x1000 )
      v13 = 4096;
    do
    {
      KeAcquireGuardedMutex(v14);
      IoBuildPartialMdl((PMDL)a3, &TargetMdl, (PVOID)(*(_QWORD *)(a3 + 32) + v6 + *(_DWORD *)(a3 + 44)), v12);
      v15 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5648), 0x6266744Eu, &TargetMdl, MmCached);
      ((void (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C00903D0)(v15, &v18, v12, *(_QWORD *)(a2 + 488));
      MmUnmapReservedMapping(*(PVOID *)(a1 + 5648), 0x6266744Eu, &TargetMdl);
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      KeReleaseGuardedMutex(v14);
      result = v12;
      v6 += v12;
      v18 += v12;
      v12 = v13;
    }
    while ( v6 < Length );
  }
  return result;
}
