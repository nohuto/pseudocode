/*
 * XREFs of sub_1802879C8 @ 0x1802879C8
 * Callers:
 *     sub_180289DF8 @ 0x180289DF8 (sub_180289DF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802879C8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (**a1)(a1, &unk_1806121A8, &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, 16LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
