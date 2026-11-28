/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18032639C
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x180327800 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x180327870 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1803278F0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMergedFolder::Release(v1);
  return (int)v1;
}
