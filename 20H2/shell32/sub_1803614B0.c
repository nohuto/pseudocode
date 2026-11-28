/*
 * XREFs of sub_1803614B0 @ 0x1803614B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_1803614B0(int a1, int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-40h] BYREF

  v7 = sub_180365E08(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v10, 0);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v10)(*v10, &unk_180604308, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, _QWORD, __int64))(*v10 + 24LL))(v10, pv, a3, a4, a5);
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
