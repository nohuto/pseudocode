/*
 * XREFs of PciReenumerateSelfInterface_Constructor @ 0x1C00474B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciReenumerateSelfInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  if ( a4 < 0x28u )
    return 3221225485LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  *(_QWORD *)(a5 + 32) = PciSurpriseRemoveAndReenumerateSelf;
  *(_WORD *)a5 = 40;
  return 0LL;
}
