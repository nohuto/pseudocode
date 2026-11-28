/*
 * XREFs of sub_1803F3C3C @ 0x1803F3C3C
 * Callers:
 *     sub_1803F3840 @ 0x1803F3840 (sub_1803F3840.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F35E8 @ 0x1803F35E8 (sub_1803F35E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F3C3C(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // r10
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp-58h] BYREF
  int v11; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-38h] BYREF

  v6 = a2;
  *a3 = 0;
  *a4 = 0;
  v10 = 0LL;
  if ( a2 || (sub_18001D3AC(&v10), v8 = sub_1803F35E8(&v10), v6 = v10, v8 >= 0) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *, _BYTE *, _BYTE *, _BYTE *, _DWORD *, _QWORD))(*(_QWORD *)v6 + 56LL))(
           v6,
           a1,
           &v11,
           v14,
           v13,
           v12,
           a4,
           0LL);
    if ( v8 >= 0 )
      *a3 = v11;
  }
  sub_18001D3AC(&v10);
  return (unsigned int)v8;
}
