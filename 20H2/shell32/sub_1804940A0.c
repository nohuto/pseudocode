/*
 * XREFs of sub_1804940A0 @ 0x1804940A0
 * Callers:
 *     sub_180491CFC @ 0x180491CFC (sub_180491CFC.c)
 *     sub_1804941FC @ 0x1804941FC (sub_1804941FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048F4A8 @ 0x18048F4A8 (sub_18048F4A8.c)
 *     sub_1804915FC @ 0x1804915FC (sub_1804915FC.c)
 *     sub_180493E00 @ 0x180493E00 (sub_180493E00.c)
 *     sub_1804941FC @ 0x1804941FC (sub_1804941FC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804940A0(__int64 *a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  BOOL v8; // ecx
  unsigned __int64 v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v12; // [rsp+38h] [rbp-80h]
  __int64 v13[10]; // [rsp+40h] [rbp-78h] BYREF

  memset(v13, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v13[7], 0LL);
  v6 = sub_1804915FC((__int64)v13, *a1, a2, a1[1], a3);
  if ( v6 >= 0 )
  {
    *a1 = (__int64)v13;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[1] + 160LL))(a1[1]);
    pv = 0LL;
    v12 = 31;
    v8 = a2 && *(_DWORD *)(a2 + 8) == 5;
    if ( !v6 )
    {
      v9 = (unsigned __int64)&pv & -(__int64)v8;
      v6 = sub_180493E00((_QWORD **)a1, v9);
      if ( !v6 && !v7 )
        v6 = sub_1804941FC(a1, a2, v9);
    }
    *a1 = *(_QWORD *)*a1;
    CoTaskMemFree(pv);
  }
  sub_18048F4A8(v13);
  return (unsigned int)v6;
}
