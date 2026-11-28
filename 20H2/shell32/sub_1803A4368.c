/*
 * XREFs of sub_1803A4368 @ 0x1803A4368
 * Callers:
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 *     sub_18032350C @ 0x18032350C (sub_18032350C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A4368(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 160LL))(
         a1,
         a2,
         &stru_1805F37A8,
         &v6);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 152LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
