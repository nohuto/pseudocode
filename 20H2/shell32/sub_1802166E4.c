/*
 * XREFs of sub_1802166E4 @ 0x1802166E4
 * Callers:
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802166E4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = (**a2)(a2, &unk_180628970, &v7);
  v5 = v4;
  if ( v4 == -2147467262 )
  {
    return 0;
  }
  else if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 64LL))(v7, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
