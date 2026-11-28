/*
 * XREFs of sub_1804044B0 @ 0x1804044B0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 */

__int64 __fastcall sub_1804044B0(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 48) )
  {
    SHChangeNotifySuspendResume(0, *(const ITEMIDLIST **)(a1 + 40), 1);
    SHChangeNotify(4096, a2 != 0 ? 0x23000 : 0, *(LPCVOID *)(a1 + 40), 0LL);
    *(_BYTE *)(a1 + 48) = 0;
  }
  return 0LL;
}
