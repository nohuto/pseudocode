/*
 * XREFs of sub_180507730 @ 0x180507730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180501C58 @ 0x180501C58 (sub_180501C58.c)
 *     sub_1805060B0 @ 0x1805060B0 (sub_1805060B0.c)
 *     sub_1805061B4 @ 0x1805061B4 (sub_1805061B4.c)
 *     sub_1805068C0 @ 0x1805068C0 (sub_1805068C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180507730(__int64 a1)
{
  int v2; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY v7; // [rsp+20h] [rbp-60h]
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[16]; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v13 = 0;
  v2 = sub_1805060B0((__int64)&v12, *(const WCHAR **)(a1 + 104), *(const WCHAR **)(a1 + 96));
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v2 = sub_180501C58(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 72),
           *(_QWORD *)(a1 + 80),
           *(_QWORD *)(a1 + 88),
           v7,
           (__int64)&v9);
    if ( v2 >= 0 )
    {
      pv = 0LL;
      v2 = sub_1805061B4((const void **)&v12, &pv, &v8);
      v3 = pv;
      if ( v2 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v9 + 48LL))(v9, pv, v8, &v10) >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v10);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v3, v8, 0LL);
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(v4, &stru_1806228E0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
      }
      CoTaskMemFree(v3);
    }
    sub_1800E2310(&v9);
  }
  sub_1805068C0((LPVOID *)&v12);
  return (unsigned int)v2;
}
