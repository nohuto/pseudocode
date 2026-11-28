/*
 * XREFs of sub_180094A4C @ 0x180094A4C
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180094A4C(__int64 a1)
{
  return CoRegisterClassObject(
           &stru_180601EC0,
           (LPUNKNOWN)((a1 + 16) & -(__int64)(a1 != 0)),
           4u,
           1u,
           (LPDWORD)(a1 + 1076));
}
