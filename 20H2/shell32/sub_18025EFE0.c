/*
 * XREFs of sub_18025EFE0 @ 0x18025EFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 *     sub_1802647D0 @ 0x1802647D0 (sub_1802647D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025EFE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r9
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
    if ( v6 >= 0 )
    {
      v6 = -2147418113;
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
          return (unsigned int)sub_1802647D0(*(_QWORD *)(a1 - 8), a2, a3);
      }
      else
      {
        punk = 0LL;
        v6 = sub_18025C660(*(IUnknown **)(a1 - 8), a2, 0LL, v7, &punk);
        if ( v6 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
          v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))punk->lpVtbl[2].Release)(punk, a2, a3);
          IUnknown_SetSite(punk, 0LL);
        }
        sub_1800E2310((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)v6;
}
