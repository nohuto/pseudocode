/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z @ 0x180349FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ @ 0x180349F2C (--1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ.c)
 */

CSimpleQueryWithLinguisticAlternatives *__fastcall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
