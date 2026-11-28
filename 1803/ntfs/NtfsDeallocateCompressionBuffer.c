/*
 * XREFs of NtfsDeallocateCompressionBuffer @ 0x1C0005694
 * Callers:
 *     NtfsFinishBuffers @ 0x1C00038E8 (NtfsFinishBuffers.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // r8

  if ( a1 )
    v7 = *(_QWORD *)(a1 + 64);
  else
    v7 = *(_QWORD *)(a2[23] + 40LL) + 336LL;
  if ( *(_QWORD *)(a3 + 48) )
  {
    *(_DWORD *)(a2[1] + 40LL) = *(_DWORD *)(a3 + 40);
    v8 = a2[1];
  }
  else
  {
    v8 = 0LL;
  }
  NtfsDeleteMdlAndBuffer(v7, v8, *(_QWORD *)(a3 + 32));
  result = *(_QWORD *)(a3 + 48);
  if ( result )
  {
    a2[1] = result;
    result = *(_QWORD *)(a3 + 56);
    a2[14] = result;
  }
  v11 = *(_QWORD *)(a3 + 96);
  if ( v11 )
    result = NtfsDeleteMdlAndBuffer(v7, 0LL, v11);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 96) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(a3 + 88) != 8 )
      ExFreePoolWithTag(*(PVOID *)(a3 + 80), 0);
    result = *(unsigned int *)(a3 + 112);
    if ( (result & 3) != 0 )
      return NtfsReleaseRangeInternal(a3 + 112, v9);
  }
  return result;
}
