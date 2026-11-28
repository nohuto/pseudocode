/*
 * XREFs of sub_180241EF0 @ 0x180241EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180241EF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180602990,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a4 + 8) = v9;
    return 0LL;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      2768,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      v5);
    return v6;
  }
}
