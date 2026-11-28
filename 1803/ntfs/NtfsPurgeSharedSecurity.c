/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C01E6B54
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0125DF0 (NtOfsPurgeSecurityCache.c)
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  ExAcquirePushLockExclusiveEx(a2 + 640, 0LL);
  while ( 1 )
  {
    v3 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
    if ( !v3 )
      break;
    v4 = v3[1];
    if ( !v4 )
      break;
    if ( *(_QWORD *)(v4 + 192) )
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)(v4 + 192));
  }
  return ExReleasePushLockEx(a2 + 640, 0LL);
}
