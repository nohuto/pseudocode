/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C020B80C
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C020B254 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01352DC (NtOfsPurgeSecurityCache.c)
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  _RTL_AVL_TABLE *v4; // rbp
  _QWORD *v5; // rax
  __int64 v6; // rbx
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  v3 = a2 + 640;
  ExAcquirePushLockExclusiveEx(a2 + 640, 0LL);
  v4 = (_RTL_AVL_TABLE *)(a2 + 1328);
  while ( 1 )
  {
    v5 = RtlEnumerateGenericTableWithoutSplayingAvl(v4, &RestartKey);
    if ( !v5 )
      break;
    v6 = v5[1];
    if ( !v6 )
      break;
    if ( *(_QWORD *)(v6 + 208) )
    {
      ExAcquirePushLockExclusiveEx(v6 + 216, 0LL);
      NtfsDereferenceSharedSecurity((volatile signed __int32 **)(v6 + 208));
      ExReleasePushLockEx(v6 + 216, 0LL);
    }
  }
  return ExReleasePushLockEx(v3, 0LL);
}
