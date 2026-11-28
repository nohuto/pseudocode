/*
 * XREFs of sub_1803C9130 @ 0x1803C9130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBC38 @ 0x1803CBC38 (sub_1803CBC38.c)
 */

__int64 __fastcall sub_1803C9130(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v9 = sub_1803CBC38(a1 - 40, &qword_1805F3A80, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, int))(*(_QWORD *)v11 + 32LL))(
           v11,
           a2,
           a3,
           a4,
           a5,
           a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
