/*
 * XREFs of sub_1801EBB00 @ 0x1801EBB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA7F0 @ 0x1801FA7F0 (sub_1801FA7F0.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1801EBB00(__int64 a1, __int64 a2)
{
  BOOL v4; // ebx
  int *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = *(int **)(a1 + 528);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v10 = 0LL;
    v7 = (_QWORD *)sub_1800A0920((__int64)v5, 0);
    if ( (int)sub_1801FA7F0(a1 - 328, *v7, &v10) >= 0
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v9) >= 0 )
    {
      v4 = v9 != 0;
    }
    sub_1800E2310(&v10);
  }
  return v4;
}
