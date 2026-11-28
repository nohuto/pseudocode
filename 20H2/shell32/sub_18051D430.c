/*
 * XREFs of sub_18051D430 @ 0x18051D430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051D080 @ 0x18051D080 (sub_18051D080.c)
 */

__int64 __fastcall sub_18051D430(LPVOID a1)
{
  *((_DWORD *)a1 + 2) = sub_18051D080(*(LPCWCH *)a1, (BYTE **)a1 + 2, (LONG *)a1 + 6);
  return 0LL;
}
