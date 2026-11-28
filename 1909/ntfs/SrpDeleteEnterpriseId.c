/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C005E3D0
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0259E30 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C025B8D0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C025ED14 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0266688 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
