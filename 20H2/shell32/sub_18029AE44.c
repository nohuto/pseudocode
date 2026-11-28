/*
 * XREFs of sub_18029AE44 @ 0x18029AE44
 * Callers:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298A08 @ 0x180298A08 (sub_180298A08.c)
 *     sub_180299840 @ 0x180299840 (sub_180299840.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029AE44(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v4 = sub_180299CCC(a1, 0);
  if ( v4 >= 0 )
    v4 = sub_180299840(a1, (unsigned int)v7, (__int64)&unk_18062F110, (__int64)&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_180298A08(*(_QWORD *)(a1 + 16), v8, v5, &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 280LL))(a2, v7);
    if ( v7 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1800E2310(&v8);
  return (unsigned int)v4;
}
