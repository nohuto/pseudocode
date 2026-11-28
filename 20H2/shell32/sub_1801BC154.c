/*
 * XREFs of sub_1801BC154 @ 0x1801BC154
 * Callers:
 *     sub_1801BB0B3 @ 0x1801BB0B3 (sub_1801BB0B3.c)
 *     sub_1801BB236 @ 0x1801BB236 (sub_1801BB236.c)
 *     sub_1801E17EC @ 0x1801E17EC (sub_1801E17EC.c)
 *     sub_1801E181B @ 0x1801E181B (sub_1801E181B.c)
 *     sub_1801E18EF @ 0x1801E18EF (sub_1801E18EF.c)
 *     sub_1801E1997 @ 0x1801E1997 (sub_1801E1997.c)
 *     sub_1801E1A3F @ 0x1801E1A3F (sub_1801E1A3F.c)
 * Callees:
 *     SetRestrictedErrorInfo @ 0x180113C3C (SetRestrictedErrorInfo.c)
 */

_DWORD *__fastcall sub_1801BC154(__int64 a1, _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    SetRestrictedErrorInfo();
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
