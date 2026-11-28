/*
 * XREFs of sub_18000EC4C @ 0x18000EC4C
 * Callers:
 *     sub_18000EC10 @ 0x18000EC10 (sub_18000EC10.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000EC4C(__int64 a1)
{
  HKEY v2; // rcx

  *(_QWORD *)a1 = &off_1805951C0;
  *(_QWORD *)(a1 + 8) = off_1805951A0;
  *(_QWORD *)(a1 + 16) = off_180595180;
  *(_QWORD *)(a1 + 24) = off_180595160;
  *(_QWORD *)(a1 + 32) = off_180595140;
  *(_QWORD *)(a1 + 72) = off_180595120;
  sub_18001DEC0(a1 + 120);
  sub_18001DEC0(a1 + 112);
  sub_18001DEC0(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v2 = *(HKEY *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  return sub_18003FE70(a1);
}
