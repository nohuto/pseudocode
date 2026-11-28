/*
 * XREFs of sub_180574D58 @ 0x180574D58
 * Callers:
 *     sub_180574DC8 @ 0x180574DC8 (sub_180574DC8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180574C48 @ 0x180574C48 (sub_180574C48.c)
 */

bool __fastcall sub_180574D58(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v2; // di
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4[0] = 0LL;
  sub_18001DEC0(v4);
  if ( (**a1)(a1, &stru_1805F66B8, v4) >= 0 )
    v2 = sub_180574C48(v4[0]);
  sub_18001DEC0(v4);
  return v2;
}
