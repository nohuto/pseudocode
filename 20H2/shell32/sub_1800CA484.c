/*
 * XREFs of sub_1800CA484 @ 0x1800CA484
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800CAEF4 @ 0x1800CAEF4 (sub_1800CAEF4.c)
 *     sub_1800CF910 @ 0x1800CF910 (sub_1800CF910.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800CA570 @ 0x1800CA570 (sub_1800CA570.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall sub_1800CA484(__int64 a1)
{
  DWORD result; // eax
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+2Ch] [rbp-1Ch]

  result = SHRestricted(REST_NOSAVESET);
  if ( !result && *(_QWORD *)(a1 + 152) )
  {
    if ( !GetSystemMetrics(67) )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 152) + 88LL))(*(_QWORD *)(a1 + 152), v4);
      if ( (int)sub_1800CA570(a1 + 64, 5LL, &stru_1805F4118, &propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 104LL))(*(_QWORD *)(a1 + 152));
  }
  return result;
}
