/*
 * XREFs of sub_180362F40 @ 0x180362F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_180362F40(int a1, int a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp-30h] BYREF

  v6 = sub_180365E08(a1 - 64, a2, 256, 256, 0LL, (__int64)&pv, &v9, 0);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*v9)(*v9, &unk_180604308, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, _QWORD))(*v9 + 40LL))(v9, pv, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
