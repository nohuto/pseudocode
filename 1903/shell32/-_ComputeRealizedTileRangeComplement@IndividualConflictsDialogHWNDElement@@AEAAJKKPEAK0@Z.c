/*
 * XREFs of ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x180448608
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044BAD8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r11d
  unsigned int v6; // ebx
  int v7; // r10d

  v5 = -2147024809;
  *a4 = 0;
  v6 = *((_DWORD *)this + 103);
  v7 = *((_DWORD *)this + 102);
  *a5 = 0;
  if ( a2 == v6 )
  {
    *a4 = v6 + a3;
LABEL_5:
    v5 = 0;
    *a5 = v7 - a3;
    return v5;
  }
  if ( a2 + a3 == v7 + v6 )
  {
    *a4 = v6;
    goto LABEL_5;
  }
  return v5;
}
