/*
 * XREFs of sub_1801F9B74 @ 0x1801F9B74
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C5DE0 @ 0x1800C5DE0 (sub_1800C5DE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FB41C @ 0x1801FB41C (sub_1801FB41C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F9B74(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 536))(*(_QWORD *)(a1 + 536), &unk_180627608, &v11) < 0 )
  {
    v8 = sub_1801FB41C(a1, (_DWORD)a2, 0, a3, (__int64)a4);
  }
  else
  {
    v10 = 0LL;
    v8 = sub_1800C5DE0(a1, a2, (__int64)&stru_1805F5500, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(
             v11,
             *(_QWORD *)(a1 + 624),
             v10,
             0LL,
             a3,
             a4);
    sub_180005630(&v10);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v8;
}
