/*
 * XREFs of sub_18010D27C @ 0x18010D27C
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_1800D8414 @ 0x1800D8414 (sub_1800D8414.c)
 * Callees:
 *     sub_180073DEC @ 0x180073DEC (sub_180073DEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18010D27C(__int64 a1)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  IPropertyBag *v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  BOOL value; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( *(_QWORD *)(a1 + 416) && (int)sub_180073DEC(a1) >= 0 )
  {
    if ( *(_BYTE *)(a1 + 426)
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 416) + 96LL))(
           *(_QWORD *)(a1 + 416),
           *(_QWORD *)(a1 + 544),
           2LL,
           &v8) >= 0 )
    {
      v4 = *(IPropertyBag **)(a1 + 480);
      v2 = v8 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v5 = *(IPropertyBag **)(a1 + 480);
      if ( v5 )
      {
        v6 = PSPropertyBag_ReadBOOL(v5, L"NavPane_IsAppLocationsExpanded", &value);
        v7 = value;
        if ( v6 < 0 )
          return 1;
        return v7;
      }
    }
  }
  return v2;
}
