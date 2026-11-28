/*
 * XREFs of sub_180283430 @ 0x180283430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180281D28 @ 0x180281D28 (sub_180281D28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180283430(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  void *v5; // rcx
  void *v6; // rcx
  LPITEMIDLIST v8; // [rsp+28h] [rbp-58h] BYREF
  char v9; // [rsp+30h] [rbp-50h]
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  v13 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  pv = 0LL;
  v8 = 0LL;
  v9 = 1;
  v10 = xmmword_18062E008;
  v11 = 3;
  v4 = sub_180281D28(&v13, &v10, &v8);
  if ( v9 )
  {
    v5 = pv;
    pv = v8;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 >= 0 )
    v4 = sub_1800E2EEC(0LL, pv, 1u, a2);
  v6 = pv;
  pv = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  sub_18001D3AC(&v13);
  return (unsigned int)v4;
}
