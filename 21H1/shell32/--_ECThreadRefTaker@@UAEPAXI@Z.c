/*
 * XREFs of ??_ECThreadRefTaker@@UAEPAXI@Z @ 0x69B1BEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x69B1BCFC (--1CThreadRefTaker@@UAE@XZ.c)
 */

CThreadRefTaker *__thiscall CThreadRefTaker::`vector deleting destructor'(CThreadRefTaker *this, char a2)
{
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
