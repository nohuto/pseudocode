/*
 * XREFs of sub_180022298 @ 0x180022298
 * Callers:
 *     sub_180006E8C @ 0x180006E8C (sub_180006E8C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180022298(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v3 = -2147024882;
  v7 = 0LL;
  v4 = (_QWORD *)sub_180040F50(0x30uLL);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    *v4 = off_180597D08;
    `eh vector constructor iterator'(
      v4 + 1,
      8uLL,
      4uLL,
      (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache,
      sub_1800E2310);
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  v7 = v5;
  if ( v5 )
    v3 = (*(__int64 (__fastcall **)(_QWORD *, void *, __int64))*v5)(v5, &unk_1805F3AA8, a2);
  sub_1800E2310(&v7);
  return v3;
}
