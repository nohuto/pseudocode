/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C0143568
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DA078 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015CC68 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00218B8 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // r8
  volatile signed __int32 *v3; // r10
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile signed __int32 **)(a1 + 8 * ((*(_DWORD *)(a2 + 8) & 0x7F) + 435LL));
  v3 = *v2;
  v4 = v3;
  if ( (volatile signed __int32 *)a2 == v3 )
  {
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2456) = v2;
  }
  else
  {
    *v2 = (volatile signed __int32 *)a2;
    if ( _InterlockedIncrement((volatile signed __int32 *)a2) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2456) = v2;
    if ( v3 )
      NtfsDereferenceSharedSecurity(&v4);
  }
}
