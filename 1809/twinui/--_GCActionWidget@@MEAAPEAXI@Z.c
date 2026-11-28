/*
 * XREFs of ??_GCActionWidget@@MEAAPEAXI@Z @ 0x18043CB50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x18043CB00 (--1CActionWidget@@MEAA@XZ.c)
 */

CActionWidget *__fastcall CActionWidget::`scalar deleting destructor'(CActionWidget *this, char a2)
{
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
