/*
 * XREFs of sub_18056CC90 @ 0x18056CC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056CC90(_DWORD *a1, _DWORD *a2)
{
  char v2; // al

  v2 = *((_BYTE *)a1 + 28);
  if ( v2 == *((_BYTE *)a2 + 28) )
    return sub_18012CE78(a1, a2);
  else
    return v2 != 0 ? -1 : 1;
}
