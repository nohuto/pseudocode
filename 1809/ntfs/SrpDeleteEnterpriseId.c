/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C005E574
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C024F540 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0251020 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C025441C (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C025C1C4 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
