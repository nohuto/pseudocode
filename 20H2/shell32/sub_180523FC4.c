/*
 * XREFs of sub_180523FC4 @ 0x180523FC4
 * Callers:
 *     sub_180524260 @ 0x180524260 (sub_180524260.c)
 *     sub_1805242B0 @ 0x1805242B0 (sub_1805242B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180523FC4(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME v2; // rdx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (_FILETIME)(-10000LL * a2);
    if ( !dword_1806D8600 )
    {
      pftDueTime = v2;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
