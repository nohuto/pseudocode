/*
 * XREFs of sub_1800F6D64 @ 0x1800F6D64
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18038C360 @ 0x18038C360 (sub_18038C360.c)
 * Callees:
 *     sub_18004550C @ 0x18004550C (sub_18004550C.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_18010F000 @ 0x18010F000 (sub_18010F000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1800F6D64(__int64 *a1)
{
  __int64 v2; // rax
  void *v3; // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  sub_18010F000(&pv);
  v2 = sub_1800F6DE8(&lpMem, pv);
  sub_18004550C(a1, v2);
  v3 = lpMem;
  lpMem = 0LL;
  if ( v3 )
    sub_180111ECC(v3);
  if ( pv )
    CoTaskMemFree(pv);
  return a1;
}
