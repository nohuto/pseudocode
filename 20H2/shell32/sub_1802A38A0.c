/*
 * XREFs of sub_1802A38A0 @ 0x1802A38A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801B97E8 @ 0x1801B97E8 (sub_1801B97E8.c)
 *     sub_18029EF48 @ 0x18029EF48 (sub_18029EF48.c)
 */

__int64 __fastcall sub_1802A38A0(__int64 a1, HSTRING *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18029EF48((RTL_SRWLOCK *)(a1 + 208), &v5);
  LODWORD(a2) = WindowsDuplicateString(*(HSTRING *)(a1 + 240), a2);
  sub_1801B97E8(&v5);
  return (unsigned int)a2;
}
