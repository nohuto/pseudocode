/*
 * XREFs of sub_18027BFF4 @ 0x18027BFF4
 * Callers:
 *     sub_18027A940 @ 0x18027A940 (sub_18027A940.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027C674 @ 0x18027C674 (sub_18027C674.c)
 */

__int64 __fastcall sub_18027BFF4(__int64 *a1, IStream *a2, __int64 a3)
{
  int v6; // ebx
  ITEMIDLIST *pv; // [rsp+30h] [rbp-68h]
  int v9; // [rsp+38h] [rbp-60h] BYREF
  IID rclsid; // [rsp+48h] [rbp-50h] BYREF
  int v11; // [rsp+58h] [rbp-40h]

  v6 = sub_18027C674(a2);
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      sub_1800DE7B0(a1 + 64);
      v6 = CoCreateInstance(&rclsid, 0LL, 5u, &stru_18060DBD0, (LPVOID *)a1 + 64);
      if ( v6 < 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1[64] + 176LL))(a1[64], 1LL, &v9),
            v6 < 0) )
      {
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v6;
      }
      if ( (v9 & 0x20000) != 0 )
      {
        ((void (__fastcall *)(IStream *))a2->lpVtbl->AddRef)(a2);
        if ( a3 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
        a1[65] = (__int64)a2;
        a1[66] = a3;
      }
      else
      {
        v6 = -2147467263;
      }
    }
    if ( v6 >= 0 )
      v6 = sub_1800F73A8((__int64)a1, pv, 0);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
