/*
 * XREFs of sub_180329500 @ 0x180329500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180329DC8 @ 0x180329DC8 (sub_180329DC8.c)
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 */

__int64 __fastcall sub_180329500(__int64 a1, const WCHAR *a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( StrCmpICW(a2, L"SearchText") )
  {
    if ( !StrCmpICW(a2, L"ControlPanelNavLinks")
      && *(_DWORD *)(a1 + 40) == 2
      && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F5130, &stru_1805F4118, &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadUnknown((IPropertyBag *)ppvOut, L"ControlPanelNavLinks", &iid, &ppv) >= 0 )
      {
        sub_18032A5E8(a1 - 224, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else if ( (int)sub_180329DC8(a1 - 224) >= 0 && *(_QWORD *)(a1 + 88) )
  {
    sub_18032A0E4(a1 - 224);
  }
  return 0LL;
}
