/*
 * XREFs of LfsSetDefragLsn @ 0x1C0001008
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000ABFC (LfsReleaseLch.c)
 */

__int64 __fastcall LfsSetDefragLsn(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // rax

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 428);
    if ( (v3 & 0x400) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 200);
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v4 + 8)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      if ( (v3 & 4) == 0 )
      {
        v5 = *(_QWORD *)(v2 + 304);
        if ( !v5 || v5 > *(_QWORD *)v4 )
          *(_QWORD *)(v2 + 304) = *(_QWORD *)v4;
      }
    }
  }
  return LfsReleaseLch(a1);
}
