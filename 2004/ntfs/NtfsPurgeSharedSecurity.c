/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C0240694
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C023FA74 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C016830C (NtOfsPurgeSecurityCache.c)
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
  while ( 1 )
  {
    v3 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    if ( !v3 )
      break;
    v4 = v3[1];
    if ( !v4 )
      break;
    if ( *(_QWORD *)(v4 + 208) )
      NtfsDereferenceSharedSecurity((volatile signed __int32 **)(v4 + 208));
  }
  return ExReleasePushLockEx(a2 + 656, 0LL);
}
