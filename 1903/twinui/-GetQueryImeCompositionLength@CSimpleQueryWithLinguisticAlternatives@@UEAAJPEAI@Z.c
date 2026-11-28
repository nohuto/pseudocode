/*
 * XREFs of ?GetQueryImeCompositionLength@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x180092A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQueryImeCompositionLength(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int *pcchQueryCompLen)
{
  *pcchQueryCompLen = this->refcount_;
  return 0LL;
}
