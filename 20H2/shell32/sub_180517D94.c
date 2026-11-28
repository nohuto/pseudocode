/*
 * XREFs of sub_180517D94 @ 0x180517D94
 * Callers:
 *     sub_18032825C @ 0x18032825C (sub_18032825C.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180517D94(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  const WCHAR *ExtensionW; // rax
  PWSTR v8; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+58h] [rbp-A8h] BYREF
  IPropertyBag *propBag[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszStr2[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0;
  v5 = -2147023267;
  if ( (**a1)(a1, &stru_1805F4700, &v10) >= 0 )
  {
    value = 0LL;
    if ( (int)sub_180043494(a2, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"ServerFileName", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    v8 = 0LL;
    if ( (int)sub_180043494(a2, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"MimeType", &v8);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    if ( value )
    {
      if ( !v8 )
        goto LABEL_12;
    }
    else if ( !v8 )
    {
      v5 = 0;
LABEL_24:
      CoTaskMemFree(value);
      CoTaskMemFree(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v5;
    }
    *a3 = StrCmpICW(L"text/html", v8) == 0;
    if ( (*(int (__fastcall **)(__int64, void *, IPropertyBag **))(*(_QWORD *)v10 + 136LL))(
           v10,
           &unk_18064F1C8,
           propBag) >= 0 )
    {
      v5 = StrCmpICW((LPCWSTR)propBag[0], v8) != 0 ? 0x8007065D : 0;
      CoTaskMemFree(propBag[0]);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_24;
    }
LABEL_12:
    if ( (*(int (__fastcall **)(__int64, __int128 *, IPropertyBag **))(*(_QWORD *)v10 + 136LL))(
           v10,
           &xmmword_1806107F8,
           propBag) < 0 )
      goto LABEL_24;
    if ( !value || (ExtensionW = PathFindExtensionW(value), StrCmpICW((LPCWSTR)propBag[0], ExtensionW)) )
    {
      if ( !v8 )
      {
LABEL_23:
        CoTaskMemFree(propBag[0]);
        goto LABEL_24;
      }
      if ( !(unsigned int)MIME_GetExtensionW(v8, pszStr2, 260LL) || StrCmpICW((LPCWSTR)propBag[0], pszStr2) )
      {
        rgClasses.hkClass = 0LL;
        rgClasses.pszClass = (PCWSTR)propBag[0];
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        if ( AssocCreateForClasses(&rgClasses, 1u, &stru_1805F66B8, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 &pszStr1) >= 0 )
          {
            v5 &= -(StrCmpICW(pszStr1, v8) != 0);
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_23;
      }
    }
    v5 = 0;
    goto LABEL_23;
  }
  return v5;
}
