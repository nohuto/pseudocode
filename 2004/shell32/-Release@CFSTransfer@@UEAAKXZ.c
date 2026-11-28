/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ @ 0x1804441E0
 * Callers:
 *     ?Release@CFSTransfer@@W7EAAKXZ @ 0x180135BF0 (-Release@CFSTransfer@@W7EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBA@EAAKXZ @ 0x180135C00 (-Release@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBI@EAAKXZ @ 0x180135C10 (-Release@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCA@EAAKXZ @ 0x180135C20 (-Release@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCI@EAAKXZ @ 0x180135C30 (-Release@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDA@EAAKXZ @ 0x180135C40 (-Release@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDI@EAAKXZ @ 0x180135C50 (-Release@CFSTransfer@@WDI@EAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18044AA54 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18043FDB0 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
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
