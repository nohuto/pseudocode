/*
 * XREFs of ??_ECAutoPlayParams@@MAEPAXI@Z @ 0x69AC9FC0
 * Callers:
 *     ?Release@CAutoPlayParams@@UAGKXZ @ 0x69ACC960 (-Release@CAutoPlayParams@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAutoPlayParams@@MAE@XZ @ 0x69AC9D95 (--1CAutoPlayParams@@MAE@XZ.c)
 */

CAutoPlayParams *__thiscall CAutoPlayParams::`vector deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
