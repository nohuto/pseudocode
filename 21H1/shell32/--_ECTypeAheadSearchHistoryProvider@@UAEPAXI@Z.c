/*
 * XREFs of ??_ECTypeAheadSearchHistoryProvider@@UAEPAXI@Z @ 0x69CA84F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTypeAheadSearchHistoryProvider@@UAE@XZ @ 0x69CA8484 (--1CTypeAheadSearchHistoryProvider@@UAE@XZ.c)
 */

LPVOID *__thiscall CTypeAheadSearchHistoryProvider::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
