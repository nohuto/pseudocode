/*
 * XREFs of sub_18011FFB0 @ 0x18011FFB0
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 *     SHOpenFolderAndSelectItems @ 0x18022E1A0 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     <none>
 */

bool sub_18011FFB0()
{
  DWORD v0; // eax

  v0 = pdwReturnedProductType;
  if ( !pdwReturnedProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
    v0 = 0;
    pdwReturnedProductType = 0;
  }
  return v0 == 119;
}
