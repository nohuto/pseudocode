/*
 * XREFs of sub_1804691C0 @ 0x1804691C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180468900 @ 0x180468900 (sub_180468900.c)
 *     sub_18046C150 @ 0x18046C150 (sub_18046C150.c)
 */

__int64 __fastcall sub_1804691C0(__int64 a1)
{
  __int64 result; // rax

  result = sub_180468900(a1, (_DWORD *)(a1 + 64), (_DWORD *)(a1 + 68), (_DWORD *)(a1 + 72), (_DWORD *)(a1 + 76));
  if ( (int)result >= 0 && *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL) == 1 )
    return sub_18046C150(a1, 1LL, 1LL);
  return result;
}
