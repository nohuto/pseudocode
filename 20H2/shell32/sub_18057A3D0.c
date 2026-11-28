/*
 * XREFs of sub_18057A3D0 @ 0x18057A3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180579B7C @ 0x180579B7C (sub_180579B7C.c)
 */

__int64 __fastcall sub_18057A3D0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v6 = sub_180579B7C((__int64 *)&v8);
    if ( v6 >= 0 )
      v6 = (**v8)(v8, a3, a4);
    sub_18001D3AC((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
