/*
 * XREFs of sub_180292590 @ 0x180292590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180292590(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
