/*
 * XREFs of ??_GCAccountWidget@@MEAAPEAXI@Z @ 0x180365290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803651D0 (--1CAccountWidget@@MEAA@XZ.c)
 */

CAccountWidget *__fastcall CAccountWidget::`scalar deleting destructor'(CAccountWidget *this, char a2)
{
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
