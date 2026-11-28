/*
 * XREFs of sub_1801EACD0 @ 0x1801EACD0
 * Callers:
 *     sub_1801F1720 @ 0x1801F1720 (sub_1801F1720.c)
 *     sub_180431160 @ 0x180431160 (sub_180431160.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC0A8 @ 0x1801EC0A8 (sub_1801EC0A8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801EACD0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+38h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-30h]

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a2 + 16) = 0;
  *a3 = 1;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *, void *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v7,
         &unk_1805F5A50,
         &v6) >= 0 )
  {
    *(_OWORD *)a2 = v7;
    *(_DWORD *)(a2 + 16) = v8;
    *a3 = sub_1801EC0A8(a1);
  }
  sub_1800E2310(&v6);
}
