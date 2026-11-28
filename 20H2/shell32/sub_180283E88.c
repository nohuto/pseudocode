/*
 * XREFs of sub_180283E88 @ 0x180283E88
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_4 @ 0x180283F30 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180283E88(_QWORD *a1)
{
  HMENU v2; // rcx

  *a1 = off_1805B6118;
  a1[2] = off_1805B60F0;
  v2 = (HMENU)a1[6];
  if ( v2 )
    DestroyMenu(v2);
  sub_18001D3AC(a1 + 4);
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
