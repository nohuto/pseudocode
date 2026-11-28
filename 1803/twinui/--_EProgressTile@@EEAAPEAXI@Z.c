/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x180325190
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x180308A10 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

LPVOID *__fastcall ProgressTile::`vector deleting destructor'(LPVOID *this, char a2)
{
  void **v4; // rdi

  *this = &ProgressTile::`vftable';
  FreeRunningShareInfo(this + 47);
  v4 = (void **)this[57];
  this[57] = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
