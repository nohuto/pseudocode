/*
 * XREFs of LfsVerifyLogFile @ 0x1C0283C98
 * Callers:
 *     NtfsPerformVerifyOperation @ 0x1C0282400 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000ABFC (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x1C002080C (LfsReleaseLfcb.c)
 */

bool __fastcall LfsVerifyLogFile(__int64 a1, __int64 a2)
{
  bool v2; // di
  _WORD *v5; // rax
  unsigned int *v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // r8

  v2 = 0;
  if ( !a1 )
    return 0;
  if ( *(_WORD *)a1 != 2049 )
    return 0;
  v5 = *(_WORD **)(a1 + 24);
  if ( v5 )
  {
    if ( *v5 != 2051 )
      return 0;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(unsigned int **)(a1 + 24);
  if ( !v6 || v6[140] )
  {
    LfsReleaseLch(a1);
    return 0;
  }
  v7 = v6[10];
  if ( (unsigned int)v7 <= 0x2000 && *(_DWORD *)a2 == 1381258066 )
  {
    v8 = *(unsigned __int16 *)(a2 + 24);
    if ( v8 + 224 < v7 )
      v2 = *(_DWORD *)(v8 + a2 + 40) == v6[122];
  }
  LfsReleaseLfcb((__int64)v6);
  return v2;
}
