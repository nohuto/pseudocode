/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18024425C
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___ @ 0x180243ADC (IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_a886f1a19ea2966255d140af8bf0fa9e___ @ 0x1802ED7E0 (IterateOverStorageProviderCustomStatesPropDesc__lambda_a886f1a19ea2966255d140af8bf0fa9e___.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180484D98 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x180244318 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ebx
  struct tagPROPVARIANT *v5; // rax
  BYTE *pData; // xmm2_8
  __int128 v7; // xmm3
  struct tagPROPVARIANT v9; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v5 = wil::PropVariant::Detach((wil::PropVariant *)ppropvarDest, &v9);
    pData = propvarSrc.bstrblobVal.pData;
    propvarSrc.vt = 0;
    v7 = *(_OWORD *)&propvarSrc.vt;
    propvarSrc = *v5;
    *(_OWORD *)&v5->vt = v7;
    v5->bstrblobVal.pData = pData;
    v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v4;
}
