/*
 * XREFs of sub_1803B5C78 @ 0x1803B5C78
 * Callers:
 *     sub_1803EB0B8 @ 0x1803EB0B8 (sub_1803EB0B8.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_264 @ 0x180245DC0 (SHELL32_264.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B5C78(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  int v5; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  int v9[2]; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  *(_QWORD *)v9 = 0LL;
  v4 = sub_1800626CC(a1, (__int64)&stru_1805F4748, v9, &pv);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_264(
           *(__int64 *)v9,
           (unsigned __int16 *)pv,
           (__int64)&dword_1806000C0,
           0LL,
           (IID *)&stru_180604A30,
           &ppv);
    CoTaskMemFree(pv);
  }
  sub_1800E2310((__int64 *)v9);
  if ( v4 >= 0
    || (v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, void *, const IID *, void **))(*a1)[3])(
               a1,
               0LL,
               &unk_1805F6618,
               &stru_180604A30,
               &ppv),
        v5 >= 0) )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, a2);
    if ( v5 >= 0 && !*a2 )
      v5 = -2147467259;
  }
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)v5;
}
