/*
 * XREFs of ?SetBorderData@CSwitchThumbnailFactory@@UEAAXHKE@Z @ 0x180045310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::SetBorderData(CSwitchThumbnailFactory *this, int a2, int a3, char a4)
{
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 13) = a3;
  *((_BYTE *)this + 56) = a4;
}
