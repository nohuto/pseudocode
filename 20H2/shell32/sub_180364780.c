/*
 * XREFs of sub_180364780 @ 0x180364780
 * Callers:
 *     sub_18035BBA0 @ 0x18035BBA0 (sub_18035BBA0.c)
 *     sub_1803608E0 @ 0x1803608E0 (sub_1803608E0.c)
 *     sub_1803611C4 @ 0x1803611C4 (sub_1803611C4.c)
 *     sub_1803660A0 @ 0x1803660A0 (sub_1803660A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHGetIconOverlayIndexW @ 0x1802B6300 (SHGetIconOverlayIndexW.c)
 */

void __fastcall sub_180364780(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR value[104]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v8[528]; // [rsp+370h] [rbp+270h] BYREF

  if ( !*(_DWORD *)(a1 + 40) )
  {
    api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 8, v5, 40LL);
    sub_180056860(v8, 260LL, (const char *)L"CLSID\\%s\\MergedFolder", v5);
    if ( (int)SHCreatePropertyBagOnRegKey(0xFFFFFFFF80000000uLL, v8, 0LL, &stru_1805F4118, &propBag) >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Location", value, 100) >= 0 )
        SHLoadIndirectString(value, (PWSTR)(a1 + 44), 0x104u, 0LL);
      PSPropertyBag_ReadDWORD(propBag, L"Attributes", (DWORD *)(a1 + 1084));
      PSPropertyBag_ReadDWORD(propBag, L"AttributeMask", (DWORD *)(a1 + 1088));
      PSPropertyBag_ReadDWORD(propBag, L"DropEffect", (DWORD *)(a1 + 1092));
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"DefaultOverlayIcon", pszIconFile, 260) >= 0 && pszIconFile[0] )
      {
        v2 = PathParseIconLocationW(pszIconFile);
        *(_DWORD *)(a1 + 1096) = SHGetIconOverlayIndexW(pszIconFile, v2);
      }
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"ConflictOverlayIcon", pszIconFile, 260) >= 0 )
      {
        if ( pszIconFile[0] )
        {
          v3 = PathParseIconLocationW(pszIconFile);
          *(_DWORD *)(a1 + 1100) = SHGetIconOverlayIndexW(pszIconFile, v3);
        }
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    *(_DWORD *)(a1 + 40) = 1;
  }
}
