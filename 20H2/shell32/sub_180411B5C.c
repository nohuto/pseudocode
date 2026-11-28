/*
 * XREFs of sub_180411B5C @ 0x180411B5C
 * Callers:
 *     sub_180411FA0 @ 0x180411FA0 (sub_180411FA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180412A14 @ 0x180412A14 (sub_180412A14.c)
 */

void __fastcall sub_180411B5C(__int64 a1)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 320)
    && IUnknown_QueryService(*(IUnknown **)(a1 + 344), &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    if ( v3 )
      sub_180412A14(a1, ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
