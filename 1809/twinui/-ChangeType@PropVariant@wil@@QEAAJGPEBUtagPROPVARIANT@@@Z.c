/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1801A6E14
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801A736C (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned __int32 v4; // ebx
  __int128 v5; // xmm0
  BYTE *v6; // xmm1_8
  PROPVARIANT propvarSrc; // [rsp+20h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF
  BYTE *v10; // [rsp+48h] [rbp-10h]

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    memcpy_s(&Destination, 0x18uLL, ppropvarDest, 0x18uLL);
    v5 = Destination;
    v6 = v10;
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
