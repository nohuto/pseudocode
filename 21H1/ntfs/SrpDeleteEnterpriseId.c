/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0063858
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0286110 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0287B50 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C028AFBC (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0293050 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
