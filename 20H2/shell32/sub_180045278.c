/*
 * XREFs of sub_180045278 @ 0x180045278
 * Callers:
 *     sub_180045238 @ 0x180045238 (sub_180045238.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_180045348 @ 0x180045348 (sub_180045348.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 *__fastcall sub_180045278(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  UUID v5; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  v2 = sub_1801119B0(144LL, &unk_1806D9678);
  v3 = v2;
  if ( v2 )
  {
    *(_BYTE *)(v2 + 130) = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v5 = Uuid;
    *(_BYTE *)(v3 + 129) = 17;
    *(_QWORD *)(v3 + 136) = 0x1300000000LL;
    memset((void *)v3, 0, 0x81uLL);
    sub_180045348(&v5, 12LL, v3);
    *(_WORD *)(v3 + 16) = 46;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
