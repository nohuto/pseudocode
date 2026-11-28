/*
 * XREFs of ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x18022F6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180223D34 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSearchStoreCommand *__fastcall CSearchStoreCommand::`scalar deleting destructor'(CSearchStoreCommand *this, char a2)
{
  *(_QWORD *)this = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSearchStoreCommand::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
