/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18001B5C8
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18001B4F4 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18001B568 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001B690 (SHFormatResMessageArgAlloc.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180020E94 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18008E7E0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT inited; // ebx
  HLOCAL v9; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL v11; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int16 v13[64]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)&a5->vt = 0LL;
  a5->bstrblobVal.pData = 0LL;
  AddCommas64(a3, v13, 0x40u);
  hMem = 0LL;
  LocalFree(0LL);
  inited = SHFormatResMessageArgAlloc(g_hinst, a2, &hMem, v13);
  if ( inited >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( inited >= 0 )
      {
        v11 = 0LL;
        v9 = hMem;
        LocalFree(0LL);
        inited = SHFormatResMessageArgAlloc(g_hinst, 38212LL, &v11, v9);
        if ( inited >= 0 )
          inited = InitPropVariantFromString((const unsigned __int16 *)v11, a5);
        LocalFree(v11);
      }
      CoTaskMemFree(ppszDisplay);
    }
    else
    {
      inited = InitPropVariantFromString((const unsigned __int16 *)hMem, a5);
    }
  }
  LocalFree(hMem);
  return (unsigned int)inited;
}
