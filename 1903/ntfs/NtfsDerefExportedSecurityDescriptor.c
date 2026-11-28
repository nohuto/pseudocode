/*
 * XREFs of NtfsDerefExportedSecurityDescriptor @ 0x1C0217870
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtfsDerefExportedSecurityDescriptor(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (volatile signed __int32 *)(a2 - 28);
    NtfsDereferenceSharedSecurity(&v3);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 280));
  }
}
