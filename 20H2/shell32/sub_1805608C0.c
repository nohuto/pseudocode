/*
 * XREFs of sub_1805608C0 @ 0x1805608C0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805608C0(__int64 a1, const WCHAR *a2)
{
  int Str; // ebx
  void *v5; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[48]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR value[264]; // [rsp+100h] [rbp+0h] BYREF

  if ( *(_QWORD *)(a1 - 8) )
  {
    Str = 0;
    if ( !StrCmpCW(a2, L"SearchText") && !(unsigned int)SHCORE_190(&unk_1806018F0) )
    {
      Str = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFrameManager, &stru_1805F4118, &ppvOut);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
        if ( Str >= 0 )
        {
          if ( value[0] )
          {
            Str = api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_1805F7390, v8, 39LL);
            if ( Str >= 0 )
            {
              Str = sub_180056860((char *)pszName, 41LL, (const char *)L"::%s", v8);
              if ( Str >= 0 )
              {
                Str = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
                if ( Str >= 0 )
                {
                  Str = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_1805FEE50, &v5);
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
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Str;
}
