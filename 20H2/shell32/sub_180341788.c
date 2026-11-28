/*
 * XREFs of sub_180341788 @ 0x180341788
 * Callers:
 *     sub_180341610 @ 0x180341610 (sub_180341610.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341698 @ 0x180341698 (sub_180341698.c)
 */

__int64 __fastcall sub_180341788(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &stru_1805F6C38,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_180341698(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
