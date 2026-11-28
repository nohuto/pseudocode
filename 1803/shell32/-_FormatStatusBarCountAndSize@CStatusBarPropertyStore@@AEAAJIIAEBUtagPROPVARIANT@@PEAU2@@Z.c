/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800124AC
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180012388 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800123F4 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180021938 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180022C44 (SHFormatResMessageArgAlloc.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT inited; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL v10; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int16 v12[64]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)&a5->vt = 0uLL;
  a5->bstrblobVal.pData = 0LL;
  AddCommas64(a3, v12, 0x40u);
  hMem = 0LL;
  LocalFree(0LL);
  inited = SHFormatResMessageArgAlloc(g_hinst, a2, &hMem, v12);
  if ( inited >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( inited >= 0 )
      {
        v10 = 0LL;
        LocalFree(0LL);
        inited = SHFormatResMessageArgAlloc(g_hinst, 38212LL, &v10, hMem);
        if ( inited >= 0 )
          inited = InitPropVariantFromString((const unsigned __int16 *)v10, a5);
        LocalFree(v10);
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
