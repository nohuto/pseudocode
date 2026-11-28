/*
 * XREFs of NtfsFcbTableCompare @ 0x1C00F47C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFcbTableCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx

  v3 = *a2;
  v4 = *a3;
  if ( (v3 & 0xFFFFFFFFFFFFLL) < (*a3 & 0xFFFFFFFFFFFFLL) )
    return 0LL;
  if ( (v3 & 0xFFFFFFFFFFFFLL) > (v4 & 0xFFFFFFFFFFFFLL) )
    return 1LL;
  v6 = HIWORD(v3);
  v7 = HIWORD(v4);
  if ( (unsigned __int16)v6 > (unsigned __int16)v7 )
    return 1LL;
  if ( (unsigned __int16)v6 < (unsigned __int16)v7 )
    return 0LL;
  else
    return 2LL;
}
