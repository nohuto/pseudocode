/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x18017911C
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801794C0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x180179540 (--_ECEnumIDListArrayBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x18009E91C (FreeIDListArrayChild.c)
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
    FreeIDListArrayChild(*((LPVOID **)this + 1), *((_DWORD *)this + 4));
}
