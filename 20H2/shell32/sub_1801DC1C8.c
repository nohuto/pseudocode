/*
 * XREFs of sub_1801DC1C8 @ 0x1801DC1C8
 * Callers:
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801DC1C8(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)sub_180043494(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, &ppv) >= 0
      || (v2 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv), v2 >= 0)
      && (v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)a1 + 72LL))(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v2 >= 0) )
    {
      v2 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"AssocFlags", 0x10000u);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
