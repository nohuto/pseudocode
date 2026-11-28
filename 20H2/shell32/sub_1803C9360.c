/*
 * XREFs of sub_1803C9360 @ 0x1803C9360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBC90 @ 0x1803CBC90 (sub_1803CBC90.c)
 */

__int64 __fastcall sub_1803C9360(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = sub_1803CBC90(a1, &stru_1805FCBF8, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 232LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
