/*
 * XREFs of sub_18000CD20 @ 0x18000CD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CD78 @ 0x18000CD78 (sub_18000CD78.c)
 *     sub_18000CDD4 @ 0x18000CDD4 (sub_18000CDD4.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 __fastcall sub_18000CD20(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // rbx

  v4 = sub_18000CE30();
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(v3 + 112);
    if ( !v5 )
      v5 = *(_QWORD *)(v3 + 104);
    *a2 = sub_18000CDD4(v5);
    a2[1] = sub_18000CD78(v5);
  }
  return (unsigned int)v4;
}
