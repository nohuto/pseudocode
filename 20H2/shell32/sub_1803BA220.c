/*
 * XREFs of sub_1803BA220 @ 0x1803BA220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803BA220(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // edx
  bool v4; // cf
  bool v5; // zf
  bool result; // al

  v2 = a2 + *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 16);
  v4 = v2 < v3;
  v5 = v2 == v3;
  if ( v2 <= v3 )
    v3 = v2;
  result = !v4 && !v5;
  *(_DWORD *)(a1 + 12) = v3;
  return result;
}
