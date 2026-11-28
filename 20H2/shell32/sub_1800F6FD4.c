/*
 * XREFs of sub_1800F6FD4 @ 0x1800F6FD4
 * Callers:
 *     sub_1800F6F64 @ 0x1800F6F64 (sub_1800F6F64.c)
 * Callees:
 *     sub_180045348 @ 0x180045348 (sub_180045348.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_1800F6FD4(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 129) = 17;
  v5 = v2;
  *(_QWORD *)(a1 + 136) = 0x1300000000LL;
  memset((void *)a1, 0, 0x81uLL);
  result = sub_180045348((unsigned __int8 *)&v5, 0xCuLL, a1);
  *(_WORD *)(a1 + 16) = 46;
  return result;
}
