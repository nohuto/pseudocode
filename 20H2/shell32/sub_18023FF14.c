/*
 * XREFs of sub_18023FF14 @ 0x18023FF14
 * Callers:
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 */

__int64 __fastcall sub_18023FF14(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v8; // ebx
  int v10; // [rsp+30h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+48h] [rbp-50h] BYREF
  int v13; // [rsp+4Ch] [rbp-4Ch] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a1 + 64LL))(a1, &pvar);
        if ( v8 >= 0 )
        {
          v8 = sub_18023E9D4(v13, (__int64)&pvar, a2, v12, a3, (__int64)pv, v10, a4);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
