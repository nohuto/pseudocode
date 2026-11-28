/*
 * XREFs of ??_ECObservableProperty@@UAEPAXI@Z @ 0x69BC7F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CObservableProperty@@UAE@XZ @ 0x69BC7914 (--1CObservableProperty@@UAE@XZ.c)
 */

CObservableProperty *__thiscall CObservableProperty::`vector deleting destructor'(CObservableProperty *this, char a2)
{
  CObservableProperty::~CObservableProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
