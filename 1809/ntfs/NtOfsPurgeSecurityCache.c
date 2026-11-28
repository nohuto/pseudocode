/*
 * XREFs of NtOfsPurgeSecurityCache @ 0x1C01352DC
 * Callers:
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     NtfsPurgeSharedSecurity @ 0x1C020B80C (NtfsPurgeSharedSecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtOfsPurgeSecurityCache(__int64 a1, char a2)
{
  volatile signed __int32 **v4; // rbx
  __int64 v5; // rsi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 648));
  v4 = (volatile signed __int32 **)(a1 + 3400);
  v5 = 128LL;
  do
  {
    v6 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      v7 = v6;
      NtfsDereferenceSharedSecurity(&v7);
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( a2 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 648));
}
