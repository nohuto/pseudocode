/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18021962C
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c___ @ 0x18011B4E4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1cecf62ec09bd4775e9f610746146287___ @ 0x1802B7B88 (IterateOverStorageProviderCustomStatesPropDesc__lambda_1cecf62ec09bd4775e9f610746146287___.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x18045C2D0 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  BYTE *v6; // xmm1_8
  __int128 Destination; // [rsp+20h] [rbp-48h] BYREF
  BYTE *v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    memcpy_s(&Destination, 0x18uLL, ppropvarDest, 0x18uLL);
    v5 = Destination;
    v6 = v9;
    *(_QWORD *)&ppropvarDest->vt = 0LL;
    ppropvarDest->hVal.QuadPart = 0LL;
    ppropvarDest->bstrblobVal.pData = 0LL;
    *(_OWORD *)&propvarSrc.vt = v5;
    propvarSrc.bstrblobVal.pData = v6;
    v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v4;
}
