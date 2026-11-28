/*
 * XREFs of ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1801DED10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1801DF720 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x1801E00A4 (-_GetSpinnerIndex@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  CFilterControl *v5; // rdi
  __int64 v6; // rax

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    v5 = (CFilterControl *)(a1 - 8);
    if ( !a4 )
      goto LABEL_7;
    if ( (int)CFilterControl::_GetSpinnerIndex((CFilterControl *)(a1 - 8)) != *(_QWORD *)(a4 + 40) )
    {
      if ( a4 )
      {
        v6 = *(_QWORD *)(a4 + 40);
LABEL_8:
        CFilterControl::_CheckAndApplyFilter(v5, v6);
        return 0LL;
      }
LABEL_7:
      LODWORD(v6) = -1;
      goto LABEL_8;
    }
  }
  return 0LL;
}
