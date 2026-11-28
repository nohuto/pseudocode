/*
 * XREFs of ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x1804B8460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelPage::Notify(CControlPanelPage *this, const unsigned __int16 *a2)
{
  signed int Str; // ebx
  void *v5; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[48]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR value[264]; // [rsp+100h] [rbp+0h] BYREF

  Str = *((_QWORD *)this - 1) == 0LL ? 0x80070057 : 0;
  if ( *((_QWORD *)this - 1) )
  {
    if ( !StrCmpCW(a2, L"SearchText") && !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      Str = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &IID_IFrameManager,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              &ppvOut);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
        if ( Str >= 0 )
        {
          if ( value[0] )
          {
            Str = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v8, 39LL);
            if ( Str >= 0 )
            {
              Str = StringCchPrintfW(pszName, 41LL, L"::%s", v8);
              if ( Str >= 0 )
              {
                Str = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
                if ( Str >= 0 )
                {
                  Str = IUnknown_QueryService(
                          *((IUnknown **)this - 1),
                          (const GUID *const)&SID_STopLevelBrowser,
                          &GUID_000214e2_0000_0000_c000_000000000046,
                          &v5);
                  if ( Str >= 0 )
                  {
                    Str = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, __int64))(*(_QWORD *)v5 + 88LL))(
                            v5,
                            ppidl,
                            1572865LL);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
                  }
                  CoTaskMemFree(ppidl);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  return (unsigned int)Str;
}
