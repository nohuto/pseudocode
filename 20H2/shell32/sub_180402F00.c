/*
 * XREFs of sub_180402F00 @ 0x180402F00
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 *     sub_180405250 @ 0x180405250 (sub_180405250.c)
 */

__int64 __fastcall sub_180402F00(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  bool v5; // al

  result = 1LL;
  if ( a2 )
  {
    result = sub_180405250(a1, a3);
    if ( (int)result >= 0 )
    {
      v5 = (unsigned int)SHChangeNotifySuspendResume(1, *(const ITEMIDLIST **)(a1 + 40), 1) != 0;
      *(_BYTE *)(a1 + 48) = v5;
      return !v5;
    }
  }
  return result;
}
