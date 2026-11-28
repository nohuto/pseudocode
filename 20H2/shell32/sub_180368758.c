/*
 * XREFs of sub_180368758 @ 0x180368758
 * Callers:
 *     sub_180344400 @ 0x180344400 (sub_180344400.c)
 *     sub_180369E10 @ 0x180369E10 (sub_180369E10.c)
 *     sub_1803906A8 @ 0x1803906A8 (sub_1803906A8.c)
 *     sub_1804AC250 @ 0x1804AC250 (sub_1804AC250.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180369560 @ 0x180369560 (sub_180369560.c)
 *     sub_180369C28 @ 0x180369C28 (sub_180369C28.c)
 *     sub_180369D34 @ 0x180369D34 (sub_180369D34.c)
 */

char __fastcall sub_180368758(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  void (*v5)(void); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( (int)sub_180369560() >= 0 )
  {
    if ( (**a2)(a2, &stru_180605F50, &v7) >= 0 )
    {
      v4 = sub_180369D34(a1, v7);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_6:
      v5();
      return v4;
    }
    if ( (**a2)(a2, &stru_180605F40, &v8) >= 0 )
    {
      v4 = sub_180369C28(a1, v8);
      v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      goto LABEL_6;
    }
  }
  return v4;
}
