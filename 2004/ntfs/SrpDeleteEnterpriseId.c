/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C00630F8
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0284930 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0286370 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C02897DC (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0291870 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
