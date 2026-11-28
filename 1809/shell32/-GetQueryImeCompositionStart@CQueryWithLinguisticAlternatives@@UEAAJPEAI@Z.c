/*
 * XREFs of ?GetQueryImeCompositionStart@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x1803CC530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionStart(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  __int64 result; // rax

  result = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
    *a2 = *((_DWORD *)this + 10);
  return result;
}
