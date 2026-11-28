/*
 * XREFs of sub_1800F77A4 @ 0x1800F77A4
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 * Callees:
 *     sub_1800E7590 @ 0x1800E7590 (sub_1800E7590.c)
 *     sub_1800F7C04 @ 0x1800F7C04 (sub_1800F7C04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800F77A4(__int64 a1, __int64 a2)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *(char *)(a1 + 288) >= 0 )
    {
      sub_1800F7C04();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 104LL))(a2);
      if ( *(_QWORD *)(a1 + 472) )
      {
        if ( (int)sub_1800E7590(a1 + 136, 5LL, (__int64)&stru_1805F4118, (void **)&propBag) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)a2 + 88LL))(a2, value) >= 0 )
          {
            PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
            PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
          }
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
    }
  }
}
