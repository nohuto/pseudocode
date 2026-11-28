/*
 * XREFs of sub_18034F8C0 @ 0x18034F8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034FC94 @ 0x18034FC94 (sub_18034FC94.c)
 *     sub_18034FDAC @ 0x18034FDAC (sub_18034FDAC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18034F8C0(int a1, int a2, int a3, int a4, __int64 a5, IUnknown *punk, __int64 a7)
{
  int v11; // ecx
  int v12; // r8d
  int v13; // ebx
  void *v14; // rcx
  void *ppvOut; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-29h] BYREF
  int v18[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]

  IUnknown_QueryService(punk, &CLSID_IInternetHostSecurityManager, &stru_180636E48, &ppvOut);
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(v17, 0, sizeof(v17));
  v13 = sub_18034FC94(v11, a2, v12, a3, a4, (__int64)v18, (__int64)v17, (__int64)ppvOut, a7);
  if ( v13 >= 0 )
    v13 = sub_18034FDAC(a1, a3, a4, (int)v18, (__int64)v17, a5, punk);
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  sub_1800B14A0((__int64)v17);
  sub_1800B14A0((__int64)v18);
  return (unsigned int)v13;
}
