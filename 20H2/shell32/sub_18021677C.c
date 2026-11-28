/*
 * XREFs of sub_18021677C @ 0x18021677C
 * Callers:
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021677C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = (**a2)(a2, &unk_180628980, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 24LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
