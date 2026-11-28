/*
 * XREFs of sub_1803645C0 @ 0x1803645C0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_1803645C0(int a1, int a2)
{
  int v2; // ebx
  __int64 *v3; // rdi
  LPVOID pv; // [rsp+40h] [rbp-238h] BYREF
  __int64 *v6; // [rsp+48h] [rbp-230h] BYREF
  _WORD v7[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = sub_180365E08(a1, a2, 256, 256, 0LL, (__int64)&pv, &v6, 0);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 **))*v6)(*v6, &stru_18060E1F8, &v6);
    if ( v2 >= 0 )
    {
      v2 = SHELL32_757(*v3, (__int64)pv, 32769LL, v7, 0x104u);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64 *, _WORD *))(*v6 + 96))(v6, v7);
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
