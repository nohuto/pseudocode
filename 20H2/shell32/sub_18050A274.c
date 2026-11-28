/*
 * XREFs of sub_18050A274 @ 0x18050A274
 * Callers:
 *     sub_18050A0D0 @ 0x18050A0D0 (sub_18050A0D0.c)
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 *     sub_18050B9BC @ 0x18050B9BC (sub_18050B9BC.c)
 *     SHELL32_812 @ 0x18050BB20 (SHELL32_812.c)
 *     SHELL32_813 @ 0x18050BBC0 (SHELL32_813.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180557F58 @ 0x180557F58 (sub_180557F58.c)
 */

__int64 __fastcall sub_18050A274(__int64 a1, _QWORD *a2, __int64 a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-438h] BYREF
  _WORD v7[256]; // [rsp+40h] [rbp-428h] BYREF
  _BYTE v8[528]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = sub_180557F58(a1, v7, a3, v8);
  if ( v4 >= 0 )
  {
    if ( v7[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      v4 = CoCreateInstance(&stru_180602F68, 0LL, 1u, &stru_180630130, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, _QWORD *))(*(_QWORD *)ppv + 72LL))(ppv, v8, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
