/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C0103DB0
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017B3E0 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // r8
  volatile signed __int32 *v3; // r10
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile signed __int32 **)(a1 + 8 * ((*(_DWORD *)(a2 + 8) & 0x7F) + 426LL));
  v3 = *v2;
  v4 = v3;
  if ( (volatile signed __int32 *)a2 == v3 )
  {
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2384) = v2;
  }
  else
  {
    *v2 = (volatile signed __int32 *)a2;
    if ( _InterlockedIncrement((volatile signed __int32 *)a2) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2384) = v2;
    if ( v3 )
      NtfsDereferenceSharedSecurity(&v4);
  }
}
