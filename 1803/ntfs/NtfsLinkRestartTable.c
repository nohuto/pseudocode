/*
 * XREFs of NtfsLinkRestartTable @ 0x1C000B8A8
 * Callers:
 *     InitializeNewTable @ 0x1C000B7E0 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  __int16 v2; // ax
  int v3; // ecx
  __int64 result; // rax
  int *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ecx
  int v8; // eax

  v2 = a1 ^ a2[3];
  v3 = a2[1];
  a2[3] ^= v2 & 1;
  if ( (a2[3] & 1) != 0 )
  {
    result = 1LL;
  }
  else
  {
    result = 24LL;
    v3 = *a2 * (v3 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = result;
  v5 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v3;
  if ( a2[1] > 1u )
  {
    LOWORD(v6) = *a2;
    v7 = 1;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v8 = v7 + 1;
      else
        v8 = v7 * (unsigned __int16)v6 + 24;
      *v5 = v8;
      ++v7;
      v6 = *a2;
      result = a2[1];
      v5 = (int *)((char *)v5 + v6);
    }
    while ( v7 < (unsigned int)result );
  }
  *v5 = 0;
  return result;
}
