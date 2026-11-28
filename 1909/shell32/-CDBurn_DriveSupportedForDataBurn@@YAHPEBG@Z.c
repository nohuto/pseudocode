/*
 * XREFs of ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x1801A9218
 * Callers:
 *     SHELL32_CDBurn_DriveSupportedForDataBurn @ 0x18027A3E0 (SHELL32_CDBurn_DriveSupportedForDataBurn.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18031DFD0 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800DFD3C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 */

__int64 __fastcall CDBurn_DriveSupportedForDataBurn(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)CCDBurn::_GetCachedDriveInfo(a1, 0LL, &v3, 0LL) >= 0 )
    return (unsigned int)v3;
  return v1;
}
