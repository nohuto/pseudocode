/*
 * XREFs of ??_GCQueryWithLinguisticAlternatives@@UAEPAXI@Z @ 0x69BDBD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CQueryWithLinguisticAlternatives@@UAE@XZ @ 0x69BDBC58 (--1CQueryWithLinguisticAlternatives@@UAE@XZ.c)
 */

CQueryWithLinguisticAlternatives *__thiscall CQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CQueryWithLinguisticAlternatives *this,
        char a2)
{
  CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
