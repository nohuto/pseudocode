/*
 * XREFs of sub_180362A20 @ 0x180362A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_180362A20(int a1, int a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp-20h] BYREF

  v2 = sub_180365E08(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v5, 0);
  if ( v2 >= 0 )
  {
    v2 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v5)(*v5, &unk_180604308, &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID))(*v5 + 56LL))(v5, pv);
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
