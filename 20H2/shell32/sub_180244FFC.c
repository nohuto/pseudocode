/*
 * XREFs of sub_180244FFC @ 0x180244FFC
 * Callers:
 *     sub_18024487C @ 0x18024487C (sub_18024487C.c)
 *     sub_1802EE210 @ 0x1802EE210 (sub_1802EE210.c)
 *     sub_180485778 @ 0x180485778 (sub_180485778.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802450B8 @ 0x1802450B8 (sub_1802450B8.c)
 */

__int64 __fastcall sub_180244FFC(PROPVARIANT *ppropvarDest)
{
  unsigned int v2; // ebx
  PROPVARIANT *v3; // rax
  BYTE *pData; // xmm2_8
  __int128 v5; // xmm3
  _BYTE v7[24]; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v3 = (PROPVARIANT *)sub_1802450B8(ppropvarDest, v7);
    pData = propvarSrc.bstrblobVal.pData;
    propvarSrc.vt = 0;
    v5 = *(_OWORD *)&propvarSrc.vt;
    propvarSrc = *v3;
    *(_OWORD *)&v3->vt = v5;
    v3->bstrblobVal.pData = pData;
    v2 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v2;
}
