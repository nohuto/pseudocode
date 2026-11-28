/*
 * XREFs of ??_ECChartView@@UEAAPEAXI@Z @ 0x18043EC30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CChartView *__fastcall CChartView::`vector deleting destructor'(CChartView *this, char a2)
{
  *(_QWORD *)this = &CChartView::`vftable';
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
