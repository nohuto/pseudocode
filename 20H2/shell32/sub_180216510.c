/*
 * XREFs of sub_180216510 @ 0x180216510
 * Callers:
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180216510(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  v4 = (**a2)(a2, &unk_180628900, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v7);
    if ( (unsigned int)(v7 - 3) <= 1 )
      *a3 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
