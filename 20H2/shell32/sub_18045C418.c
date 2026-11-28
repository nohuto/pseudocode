/*
 * XREFs of sub_18045C418 @ 0x18045C418
 * Callers:
 *     sub_18045C120 @ 0x18045C120 (sub_18045C120.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 */

__int64 __fastcall sub_18045C418(IShellFolder *psf, unsigned __int16 *a2, unsigned __int16 *a3)
{
  BOOL v5; // ebx
  __int64 v6; // r8
  BOOL v7; // ecx

  v5 = sub_1800A9940(psf, a2, (__int64)a3, 541065216) == 0x20000000;
  v7 = sub_1800A9940(psf, a3, v6, 541065216) == 0x20000000;
  if ( v5 )
    return (unsigned int)(v7 - 1);
  else
    return v7;
}
