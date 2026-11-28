/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0063288
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0285BB0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02869D8 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C02875F0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C028AA5C (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0292AF0 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
