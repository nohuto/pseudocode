/*
 * XREFs of ??_ECChartView@@UAEPAXI@Z @ 0x69C2D030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CChartView *__thiscall CChartView::`vector deleting destructor'(CChartView *this, char a2)
{
  *(_DWORD *)this = &CChartView::`vftable';
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
