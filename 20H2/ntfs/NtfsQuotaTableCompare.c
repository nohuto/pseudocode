/*
 * XREFs of NtfsQuotaTableCompare @ 0x1C023A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsQuotaTableCompare(_RTL_AVL_TABLE *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = a2[1];
  v4 = a3[1];
  if ( v4 <= v3 )
    return 2 - (unsigned int)(v4 < v3);
  else
    return 0LL;
}
