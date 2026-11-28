/*
 * XREFs of ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1801DBE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1801DC820 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x1801DD1B4 (-_GetSpinnerIndex@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  CFilterControl *v5; // rbx
  __int64 SpinnerIndex; // rcx
  __int64 v7; // rax

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    v5 = (CFilterControl *)(a1 - 8);
    if ( !a4 )
    {
      LODWORD(v7) = -1;
LABEL_7:
      CFilterControl::_CheckAndApplyFilter(v5, v7);
      return 0LL;
    }
    SpinnerIndex = (int)CFilterControl::_GetSpinnerIndex((CFilterControl *)(a1 - 8));
    v7 = *(_QWORD *)(a4 + 40);
    if ( SpinnerIndex != v7 )
      goto LABEL_7;
  }
  return 0LL;
}
