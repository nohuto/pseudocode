/*
 * XREFs of ??_GCCommandItemWidget@@MEAAPEAXI@Z @ 0x1803874F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1803877B4 (--1CCommandWidget@@MEAA@XZ.c)
 */

CCommandItemWidget *__fastcall CCommandItemWidget::`scalar deleting destructor'(CCommandItemWidget *this, char a2)
{
  this->__vftable = (CCommandItemWidget_vtbl *)CCommandItemWidget::`vftable';
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
