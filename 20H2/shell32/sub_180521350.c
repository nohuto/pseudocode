/*
 * XREFs of sub_180521350 @ 0x180521350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180521350(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18001DEC0((__int64 *)lpMem + 1);
    sub_1800687A0(lpMem);
  }
  return v2;
}
