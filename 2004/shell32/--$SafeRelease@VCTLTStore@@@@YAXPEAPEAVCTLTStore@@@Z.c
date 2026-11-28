/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180297E94
 * Callers:
 *     ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x180297EDC (--_GCComposeCallback@@AEAAPEAXI@Z.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180297FF4 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x180299A00 (-Release@CTLTStore@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CTLTStore::Release(v1);
  return (int)v1;
}
