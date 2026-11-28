/*
 * XREFs of sub_18006F32C @ 0x18006F32C
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 * Callees:
 *     sub_18006F450 @ 0x18006F450 (sub_18006F450.c)
 *     sub_1800C19F4 @ 0x1800C19F4 (sub_1800C19F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18006F32C(__int64 a1)
{
  HRESULT result; // eax
  DirectUI::Element *v3; // rax
  BOOL v4; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  result = IUnknown_QueryService(
             (IUnknown *)((a1 + 48) & -(__int64)(a1 != 0)),
             &stru_1805F5130,
             &stru_1805F4118,
             &ppvOut);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      v3 = (DirectUI::Element *)sub_1800C19F4(a1);
      if ( v3 )
        v4 = DirectUI::Element::GetLayoutPos(v3) == -3;
      else
        v4 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v4);
    }
    if ( (int)sub_18006F450(a1 + 64, v7, 260LL) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v7);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
