/*
 * XREFs of ??_ECLinguisticAlternativeGenerator@@UAEPAXI@Z @ 0x69BDBD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UAE@XZ @ 0x69BDBB9F (--1CLinguisticAlternativeGenerator@@UAE@XZ.c)
 */

CLinguisticAlternativeGenerator *__thiscall CLinguisticAlternativeGenerator::`vector deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
