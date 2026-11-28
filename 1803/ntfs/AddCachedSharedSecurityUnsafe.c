/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C011BF84
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015A7C8 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, _DWORD *a2)
{
  _DWORD **v2; // r8
  _DWORD *v3; // r9
  int v4; // eax
  _DWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD **)(a1 + 8 * ((a2[2] & 0x7F) + 425LL));
  v3 = *v2;
  *v2 = a2;
  v4 = a2[3];
  ++*a2;
  v5 = v3;
  *(_QWORD *)(a1 + 8LL * (v4 & 0x7F) + 2376) = v2;
  if ( v3 )
    RemoveReferenceSharedSecurityUnsafe(&v5);
}
