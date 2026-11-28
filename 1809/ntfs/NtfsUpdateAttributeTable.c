/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C014A69C
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpdateAttributeTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx
  char *PoolWithTag; // rbx
  unsigned int v8; // edi
  __int64 v10[12]; // [rsp+60h] [rbp-78h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v10, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
    if ( *(_BYTE *)(a2 + 762) <= 3u )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6646744Eu);
      memmove(PoolWithTag, L"$STANDARD_INFORMATION", 0xAA0uLL);
      memmove(PoolWithTag + 2240, PoolWithTag + 2400, 0x140uLL);
      *((_DWORD *)PoolWithTag + 555) &= ~0x80u;
      *((_QWORD *)PoolWithTag + 139) = 12LL;
      *((_QWORD *)PoolWithTag + 19) = 72LL;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v5, 0, PoolWithTag, 0xA00u, 1, 1, 0, 0, v10);
      v8 = 0;
      goto LABEL_10;
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v5,
      0,
      (char *)L"$STANDARD_INFORMATION",
      0xAA0u,
      1,
      1,
      0,
      0,
      v10);
    v8 = 0;
  }
  else
  {
    v8 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1186756LL);
  }
  PoolWithTag = 0LL;
LABEL_10:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v6, v10);
  return v8;
}
