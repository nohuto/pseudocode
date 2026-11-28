/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0057FFC
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0225540 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0226210 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0226CE0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C0229BFC (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0230CA8 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
