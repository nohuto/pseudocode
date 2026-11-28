/*
 * XREFs of sub_1803962E0 @ 0x1803962E0
 * Callers:
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 *     sub_180398D68 @ 0x180398D68 (sub_180398D68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803962E0(__int64 a1, __int64 a2, unsigned int a3, IID *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a4 = stru_180602260;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         a3,
         &unk_180638AB0,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v7 + 48LL))(v7, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
