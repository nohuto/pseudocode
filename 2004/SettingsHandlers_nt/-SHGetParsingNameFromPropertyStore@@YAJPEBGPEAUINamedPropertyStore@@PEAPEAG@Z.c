/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180105488
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x180105784 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBG@Z @ 0x180105160 (-Append@ShStrW@@QEAAJPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1801052B4 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18010CF50 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1801C7170 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C729C (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        LPWSTR *a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  const WCHAR *bstrVal; // rcx
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *pv; // [rsp+50h] [rbp-B8h]
  LONG rgIndices[2]; // [rsp+58h] [rbp-B0h]
  PWSTR ppszOut; // [rsp+60h] [rbp-A8h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-98h] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17; // [rsp+90h] [rbp-78h]
  _WORD v18[68]; // [rsp+98h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+120h] [rbp+18h]
  int v20; // [rsp+128h] [rbp+20h]
  _WORD v21[68]; // [rsp+138h] [rbp+30h] BYREF
  LPCWSTR lpString; // [rsp+1C0h] [rbp+B8h]
  int v23; // [rsp+1C8h] [rbp+C0h]
  wchar_t Buffer[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v25; // [rsp+1E0h] [rbp+D8h]

  v17 = -2LL;
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, __int64 *))a2->lpVtbl->GetNameCount)(a2, &v10);
  if ( v5 >= 0 )
  {
    v18[0] = 0;
    psz = v18;
    v20 = 65;
    ShStrW::Append(
      (ShStrW *)v18,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&");
    v6 = 0;
    if ( (_DWORD)v10 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
          goto LABEL_24;
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v6,
               &bstrString);
        if ( v5 >= 0 )
          break;
LABEL_21:
        if ( ++v6 >= (unsigned int)v10 )
          goto LABEL_22;
      }
      v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2,
             bstrString,
             &propvar);
      if ( v5 < 0 )
      {
LABEL_20:
        SysFreeString(bstrString);
        goto LABEL_21;
      }
      *(_QWORD *)Buffer = 0LL;
      v25 = 0;
      ppszOut = 0LL;
      if ( propvar.vt == 31 || propvar.vt == 8 )
      {
        rgIndices[0] = 0;
        bstrVal = 0LL;
        pv = 0LL;
        v5 = -2147024809;
        if ( (propvar.vt & 0xFFF) != 0x1F && (propvar.vt & 0xFFF) != 8 )
          goto LABEL_13;
        bstrVal = propvar.bstrVal;
        v5 = 0;
      }
      else
      {
        LODWORD(v9) = propvar.vt;
        StringCchPrintfExW(Buffer, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v9);
        v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
        bstrVal = ppszOut;
      }
      pv = bstrVal;
LABEL_13:
      if ( v5 >= 0 )
      {
        v5 = _EscapeField(bstrVal, &ppwsz);
        if ( v5 >= 0 )
        {
          v21[0] = 0;
          lpString = v21;
          v23 = 65;
          v5 = ShStrW::Printf((ShStrW *)v21, L"%s%s=%s&", bstrString, Buffer, ppwsz);
          if ( v5 >= 0 )
            v5 = ShStrW::Append((ShStrW *)v18, lpString);
          CoTaskMemFree(ppwsz);
          ShStrW::Reset((ShStrW *)v21);
        }
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
      goto LABEL_20;
    }
LABEL_22:
    if ( v5 >= 0 )
      v5 = SHStrDupW(psz, a3);
LABEL_24:
    ShStrW::Reset((ShStrW *)v18);
  }
  return (unsigned int)v5;
}
