/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ @ 0x1803B81A0
 * Callers:
 *     ?Release@CFSTransfer@@W7EAAKXZ @ 0x1800F6420 (-Release@CFSTransfer@@W7EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBA@EAAKXZ @ 0x1800F6430 (-Release@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBI@EAAKXZ @ 0x1800F6440 (-Release@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCA@EAAKXZ @ 0x1800F6450 (-Release@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCI@EAAKXZ @ 0x1800F6460 (-Release@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDA@EAAKXZ @ 0x1800F6470 (-Release@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDI@EAAKXZ @ 0x1800F6480 (-Release@CFSTransfer@@WDI@EAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803BE0B0 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x1803B4610 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSTransfer::Release(CFSTransfer *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 16))-- == 1;
  v2 = *((_DWORD *)this + 16);
  if ( v1 )
    CFSTransfer::`vector deleting destructor'(this, 1);
  return v2;
}
