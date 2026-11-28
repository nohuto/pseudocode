/*
 * XREFs of ??1CDrawProgressBase@@MEAA@XZ @ 0x1802EDD1C
 * Callers:
 *     ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x1802EE160 (--_GCDrawPercentFull@@UEAAPEAXI@Z.c)
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x1802EE1A0 (--_ECDrawProgressBar@@UEAAPEAXI@Z.c)
 *     ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x1802EE200 (--_ECDrawProgressBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::~CDrawProgressBase(CDrawProgressBase *this)
{
  void *v1; // rcx

  *((_DWORD *)this + 10) += 1000;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    CloseThemeData(v1);
}
