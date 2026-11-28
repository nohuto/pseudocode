/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18019C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18001B6E8 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18019DB50 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CMultipleValues::AppendValue(int **this, const struct tagPROPVARIANT *a2)
{
  int result; // eax
  int v5; // edx
  int *v6; // rax

  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  v5 = 0;
  if ( result >= 0 )
  {
    v6 = this[7];
    if ( v6 )
      v5 = *v6;
    return CMultipleValues::InsertValue((CMultipleValues *)this, v5, a2);
  }
  return result;
}
