/*
 * XREFs of sub_1803E98A0 @ 0x1803E98A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E890C @ 0x1803E890C (sub_1803E890C.c)
 */

__int64 __fastcall sub_1803E98A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v6 = sub_1803E890C(&v8);
    if ( v6 >= 0 )
      v6 = (**v8)(v8, a3, a4);
    sub_18001D3AC((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
