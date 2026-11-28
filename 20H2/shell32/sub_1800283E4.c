/*
 * XREFs of sub_1800283E4 @ 0x1800283E4
 * Callers:
 *     sub_180008310 @ 0x180008310 (sub_180008310.c)
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028380 @ 0x180028380 (sub_180028380.c)
 *     sub_180409BC0 @ 0x180409BC0 (sub_180409BC0.c)
 *     sub_180411240 @ 0x180411240 (sub_180411240.c)
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800283E4(IUnknown *a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
