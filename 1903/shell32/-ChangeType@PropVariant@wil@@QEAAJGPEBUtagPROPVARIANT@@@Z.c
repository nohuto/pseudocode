/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18021E578
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___ @ 0x18021DE90 (IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___ @ 0x1802BDD18 (IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x18045E348 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x18021E634 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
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
