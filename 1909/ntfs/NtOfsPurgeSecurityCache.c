/*
 * XREFs of NtOfsPurgeSecurityCache @ 0x1C0150FA4
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0217CDC (NtfsPurgeSharedSecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtOfsPurgeSecurityCache(__int64 a1, char a2)
{
  volatile signed __int32 **v4; // rbx
  __int64 v5; // rsi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 656));
  v4 = (volatile signed __int32 **)(a1 + 3408);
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
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 656));
}
