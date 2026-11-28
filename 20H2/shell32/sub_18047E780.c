/*
 * XREFs of sub_18047E780 @ 0x18047E780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047E780(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d

  v2 = *(_DWORD *)(*(_QWORD *)a1 + 8LL) - *(_DWORD *)(*(_QWORD *)a2 + 8LL);
  if ( !v2 )
    return (unsigned int)(a1[2] - a2[2]);
  return v2;
}
