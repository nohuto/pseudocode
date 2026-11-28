/*
 * XREFs of sub_180028280 @ 0x180028280
 * Callers:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028320 @ 0x180028320 (sub_180028320.c)
 *     sub_180028380 @ 0x180028380 (sub_180028380.c)
 *     sub_180029FD8 @ 0x180029FD8 (sub_180029FD8.c)
 *     sub_1800D3470 @ 0x1800D3470 (sub_1800D3470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180028280(IUnknown *a1)
{
  HRESULT v1; // eax
  BOOL v2; // ecx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  value = 1;
  if ( IUnknown_QueryService(a1, &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v1 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value);
    v2 = value;
    if ( v1 < 0 )
      v2 = 1;
    value = v2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
