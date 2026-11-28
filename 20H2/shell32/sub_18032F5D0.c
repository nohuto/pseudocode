/*
 * XREFs of sub_18032F5D0 @ 0x18032F5D0
 * Callers:
 *     sub_180132EE0 @ 0x180132EE0 (sub_180132EE0.c)
 * Callees:
 *     sub_180024840 @ 0x180024840 (sub_180024840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032F5D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD), int a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, IUnknown **); // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &stru_1805F6C38, &v7);
  if ( v5 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 576));
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **), __int64))(*v7)[7])(v7, a1 + 576);
    v5 = sub_180024840(a1, v7, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **)))(*v7)[2])(v7);
  }
  return (unsigned int)v5;
}
