/*
 * XREFs of ??1CAutoplayUIData@@EEAA@XZ @ 0x180103098
 * Callers:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801030D0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1800F97B0 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall CAutoplayUIData::~CAutoplayUIData(CAutoplayUIData *this)
{
  CAutoPlayHandlerChooser *v2; // rcx

  *(_QWORD *)this = &CAutoplayUIData::`vftable';
  v2 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 71);
  if ( v2 )
  {
    CAutoPlayHandlerChooser::Release(v2);
    *((_QWORD *)this + 71) = 0LL;
  }
}
