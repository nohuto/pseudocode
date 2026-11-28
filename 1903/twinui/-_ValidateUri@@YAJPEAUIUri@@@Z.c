/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180438838
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180438700 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ValidateUri(IUri *pUri)
{
  int v2; // ebx
  unsigned int dwPackageUriProperties; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *bstrSchemeName; // [rsp+48h] [rbp+10h] BYREF

  v2 = pUri->GetSchemeName(pUri, &bstrSchemeName);
  if ( v2 )
  {
    if ( v2 >= 0 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v2 = -2147024809;
    if ( CompareStringOrdinal(bstrSchemeName, -1, L"ms-appx", -1, 1) == 2 )
    {
      v2 = pUri->GetProperties(pUri, &dwPackageUriProperties);
      if ( v2 >= 0 )
      {
        if ( (dwPackageUriProperties & 0x141) != 0x141 || (dwPackageUriProperties & 0x14080) != 0 )
          v2 = -2147024809;
        else
          v2 = 0;
      }
    }
    SysFreeString(bstrSchemeName);
  }
  return (unsigned int)v2;
}
