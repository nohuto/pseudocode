/*
 * XREFs of TxfLookupAclForTransaction @ 0x1C0026A68
 * Callers:
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 */

void __fastcall TxfLookupAclForTransaction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v9 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 128LL), 1u);
  v10 = *(_QWORD *)(a3 + 304);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 && a2 != *(_QWORD *)(v11 + 232) )
  {
    v12 = *(_QWORD *)(v10 + 80);
    if ( v12 == v10 + 80 )
      v9 = *(_DWORD *)(a3 + 256);
    else
      v9 = *(_DWORD *)(v12 + 72);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 128));
  if ( v9 )
  {
    v13 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v9);
    *a5 = v13;
    *a4 = v13 + 28;
  }
}
