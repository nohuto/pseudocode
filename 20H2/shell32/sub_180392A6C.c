/*
 * XREFs of sub_180392A6C @ 0x180392A6C
 * Callers:
 *     sub_180368F60 @ 0x180368F60 (sub_180368F60.c)
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 *     sub_180369E10 @ 0x180369E10 (sub_180369E10.c)
 *     sub_1803906A8 @ 0x1803906A8 (sub_1803906A8.c)
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 *     sub_1804AC250 @ 0x1804AC250 (sub_1804AC250.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180390540 @ 0x180390540 (sub_180390540.c)
 */

__int64 __fastcall sub_180392A6C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), LPVOID *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &unk_1806060A8, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_180390540(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
