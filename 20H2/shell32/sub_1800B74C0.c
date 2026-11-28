/*
 * XREFs of sub_1800B74C0 @ 0x1800B74C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B761C @ 0x1800B761C (sub_1800B761C.c)
 */

__int64 __fastcall sub_1800B74C0(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = 0;
  sub_1800A6FD0((volatile __int64 *)(a1 + 80), a2);
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
    v3 = sub_1800B761C(v4);
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
    sub_1800B761C(v5);
  return v3;
}
