/*
 * XREFs of sub_18030A1C0 @ 0x18030A1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A1C0(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 120) = a2;
  *(_DWORD *)(v2 + 16) = a2;
  return sub_1803184F8(a1 - 24, 0LL);
}
