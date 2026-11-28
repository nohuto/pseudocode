/*
 * XREFs of sub_1803CAB60 @ 0x1803CAB60
 * Callers:
 *     sub_180134F30 @ 0x180134F30 (sub_180134F30.c)
 *     sub_180134F40 @ 0x180134F40 (sub_180134F40.c)
 *     sub_180134F50 @ 0x180134F50 (sub_180134F50.c)
 *     sub_180134F60 @ 0x180134F60 (sub_180134F60.c)
 *     sub_180134F70 @ 0x180134F70 (sub_180134F70.c)
 *     sub_180134F80 @ 0x180134F80 (sub_180134F80.c)
 *     sub_180134F90 @ 0x180134F90 (sub_180134F90.c)
 *     sub_180134FA0 @ 0x180134FA0 (sub_180134FA0.c)
 *     sub_180134FB0 @ 0x180134FB0 (sub_180134FB0.c)
 *     sub_180134FC0 @ 0x180134FC0 (sub_180134FC0.c)
 *     sub_180134FD0 @ 0x180134FD0 (sub_180134FD0.c)
 *     sub_180134FE0 @ 0x180134FE0 (sub_180134FE0.c)
 *     sub_180134FF0 @ 0x180134FF0 (sub_180134FF0.c)
 *     sub_180135000 @ 0x180135000 (sub_180135000.c)
 *     sub_180135010 @ 0x180135010 (sub_180135010.c)
 *     sub_1803CC1D0 @ 0x1803CC1D0 (sub_1803CC1D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803C8A60 @ 0x1803C8A60 (sub_1803C8A60.c)
 */

__int64 __fastcall sub_1803CAB60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 32);
  if ( !v2 && lpMem )
  {
    sub_1803C8A60(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
