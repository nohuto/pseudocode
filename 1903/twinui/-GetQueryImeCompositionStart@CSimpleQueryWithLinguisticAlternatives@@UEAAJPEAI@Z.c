/*
 * XREFs of ?GetQueryImeCompositionStart@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x1800910F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQueryImeCompositionStart(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int *piQueryCompStart)
{
  *piQueryCompStart = *(_DWORD *)&this->gap28;
  return 0LL;
}
