/*
 * XREFs of ??_GCInputLimiter@@QAEPAXI@Z @ 0x69ADDFBA
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0 (-SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z.c)
 *     _SHLimitInputEditWithFlags@8 @ 0x69ADEDC0 (_SHLimitInputEditWithFlags@8.c)
 *     _SHLimitInputEndSubclass@4 @ 0x69ADEE30 (_SHLimitInputEndSubclass@4.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CInputLimiter@@QAE@XZ @ 0x69ADDF67 (--1CInputLimiter@@QAE@XZ.c)
 */

void **__thiscall CInputLimiter::`scalar deleting destructor'(void **this, unsigned int a2)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this);
  return this;
}
