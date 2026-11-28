/*
 * XREFs of sub_18054EF80 @ 0x18054EF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805486F0 @ 0x1805486F0 (sub_1805486F0.c)
 *     sub_18054E92C @ 0x18054E92C (sub_18054E92C.c)
 */

__int64 __fastcall sub_18054EF80(__int64 a1, __int64 a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
    return sub_1805486F0(a1, a2);
  sub_18054E92C(a1 - 376, *(_DWORD *)(a2 + 24));
  return 2LL;
}
