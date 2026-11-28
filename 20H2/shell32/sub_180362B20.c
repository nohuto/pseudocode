/*
 * XREFs of sub_180362B20 @ 0x180362B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_180362B20(int a1, int a2, __int64 a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp-20h] BYREF

  v4 = sub_180365E08(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v7, 0);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v7)(*v7, &unk_180604308, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64))(*v7 + 48LL))(v7, pv, a3);
      (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
