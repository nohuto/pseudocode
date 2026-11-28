/*
 * XREFs of sub_18007D2BC @ 0x18007D2BC
 * Callers:
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     sub_1804ED51C @ 0x1804ED51C (sub_1804ED51C.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18007D2BC(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
}
