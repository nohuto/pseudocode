/*
 * XREFs of sub_1803214A0 @ 0x1803214A0
 * Callers:
 *     sub_180321C40 @ 0x180321C40 (sub_180321C40.c)
 *     sub_180391860 @ 0x180391860 (sub_180391860.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803214A0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &unk_180634A08, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
