/*
 * XREFs of sub_1802B66D4 @ 0x1802B66D4
 * Callers:
 *     sub_1804EAF40 @ 0x1804EAF40 (sub_1804EAF40.c)
 * Callees:
 *     sub_18008D894 @ 0x18008D894 (sub_18008D894.c)
 *     sub_1802B671C @ 0x1802B671C (sub_1802B671C.c)
 */

void sub_1802B66D4()
{
  void *v0; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockShared(&stru_1806D8150);
  v0 = sub_18008D894(&v1);
  sub_1802B671C(v0);
  ReleaseSRWLockShared(&stru_1806D8150);
}
