/*
 * XREFs of sub_1802FBAB4 @ 0x1802FBAB4
 * Callers:
 *     sub_1802FCE98 @ 0x1802FCE98 (sub_1802FCE98.c)
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FBAB4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  HRESULT v12; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  *a8 = 0LL;
  ppv = 0LL;
  v12 = CoCreateInstance(&stru_18060A598, 0LL, 1u, &stru_18060B838, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_1805FBDD8, a8);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v12;
}
