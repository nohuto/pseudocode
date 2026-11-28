/*
 * XREFs of sub_180329DC8 @ 0x180329DC8
 * Callers:
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 *     sub_180329500 @ 0x180329500 (sub_180329500.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180329DC8(__int64 a1)
{
  HRESULT Str; // esi
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  WCHAR value[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *(_DWORD *)(a1 + 264) == 2 )
  {
    *(_BYTE *)(a1 + 272) = 0;
    return 0;
  }
  else
  {
    Str = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_1805F4118, &ppvOut);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( Str >= 0 )
        *(_BYTE *)(a1 + 272) = value[0] != 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)Str;
}
