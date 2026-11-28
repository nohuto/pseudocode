/*
 * XREFs of sub_1803C9030 @ 0x1803C9030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBC90 @ 0x1803CBC90 (sub_1803CBC90.c)
 */

__int64 __fastcall sub_1803C9030(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF

  *a6 = 0LL;
  v9 = sub_1803CBC90(a1, &stru_1805FCBF8, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11 + 216LL))(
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
