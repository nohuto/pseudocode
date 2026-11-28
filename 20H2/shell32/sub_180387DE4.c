/*
 * XREFs of sub_180387DE4 @ 0x180387DE4
 * Callers:
 *     sub_180389850 @ 0x180389850 (sub_180389850.c)
 *     sub_1803B8670 @ 0x1803B8670 (sub_1803B8670.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180387DE4(__int64 a1)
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
      v2 = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"ExplicitAssociationSuccessful", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
