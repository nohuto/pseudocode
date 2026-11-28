/*
 * XREFs of sub_1800DCA70 @ 0x1800DCA70
 * Callers:
 *     sub_180134C90 @ 0x180134C90 (sub_180134C90.c)
 *     sub_180134CA0 @ 0x180134CA0 (sub_180134CA0.c)
 *     sub_180134CB0 @ 0x180134CB0 (sub_180134CB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCA70(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 32) + 1);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
