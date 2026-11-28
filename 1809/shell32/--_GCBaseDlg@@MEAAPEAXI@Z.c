/*
 * XREFs of ??_GCBaseDlg@@MEAAPEAXI@Z @ 0x1804806C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CBaseDlg *__fastcall CBaseDlg::`scalar deleting destructor'(CBaseDlg *this, char a2)
{
  *(_QWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
