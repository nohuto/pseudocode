/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C005E990
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C025A470 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025B2B0 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C025BF10 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C025F354 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0266CC8 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
