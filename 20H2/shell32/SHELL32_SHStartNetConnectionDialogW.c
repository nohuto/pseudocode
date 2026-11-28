/*
 * XREFs of SHELL32_SHStartNetConnectionDialogW @ 0x1802AA110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SHStartNetConnectionDialogW(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx

  v4 = a1;
  LOBYTE(a1) = 1;
  return sub_1802BAA84(a1, v4, a3, a2);
}
