/*
 * XREFs of sub_1802140DC @ 0x1802140DC
 * Callers:
 *     SHELL32_751 @ 0x18021CB70 (SHELL32_751.c)
 *     sub_18021D1F0 @ 0x18021D1F0 (sub_18021D1F0.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802140DC(
        IUnknown *punk,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        IUnknown *punkSite)
{
  unsigned int v9; // esi

  if ( punkSite )
    IUnknown_SetSite(punk, punkSite);
  CoAllowSetForegroundWindow(punk, 0LL);
  v9 = SHSimulateDrop(punk, a2, a3, 0LL, a5);
  if ( punkSite )
    IUnknown_SetSite(punk, 0LL);
  return v9;
}
