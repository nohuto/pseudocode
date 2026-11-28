/*
 * XREFs of sub_1802AD638 @ 0x1802AD638
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802AD638(__int64 a1, __int64 a2, const GUID *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)sub_180043494(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, &ppv) >= 0
      || (v5 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv), v5 >= 0)
      && (v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)a1 + 72LL))(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v5 >= 0) )
    {
      v5 = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"RegFolderDelegateCLSID", a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
