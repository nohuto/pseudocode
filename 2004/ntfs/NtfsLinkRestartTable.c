/*
 * XREFs of NtfsLinkRestartTable @ 0x1C001879C
 * Callers:
 *     InitializeNewTable @ 0x1C00186D8 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  int v2; // ecx
  __int64 result; // rax
  int *v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ecx
  int v7; // eax

  a2[3] ^= (a2[3] ^ a1) & 1;
  v2 = a2[1];
  if ( (a2[3] & 1) != 0 )
  {
    result = 1LL;
  }
  else
  {
    result = 24LL;
    v2 = *a2 * (v2 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = result;
  v4 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v2;
  if ( a2[1] > 1u )
  {
    LOWORD(v5) = *a2;
    v6 = 1;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v7 = v6 + 1;
      else
        v7 = v6 * (unsigned __int16)v5 + 24;
      *v4 = v7;
      ++v6;
      v5 = *a2;
      result = a2[1];
      v4 = (int *)((char *)v4 + v5);
    }
    while ( v6 < (unsigned int)result );
  }
  *v4 = 0;
  return result;
}
