/*
 * XREFs of sub_1803A06F0 @ 0x1803A06F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A0B10 @ 0x1803A0B10 (sub_1803A0B10.c)
 */

__int64 __fastcall sub_1803A06F0(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v6 = sub_1803A0B10(a1, 0, 1, (IID *)&stru_1805F4710, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
