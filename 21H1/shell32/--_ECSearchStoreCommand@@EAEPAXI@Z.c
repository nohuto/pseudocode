/*
 * XREFs of ??_ECSearchStoreCommand@@EAEPAXI@Z @ 0x69A976F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSimpleUICommand@@MAE@XZ @ 0x69A8D97B (--1CSimpleUICommand@@MAE@XZ.c)
 */

CSearchStoreCommand *__thiscall CSearchStoreCommand::`vector deleting destructor'(CSearchStoreCommand *this, char a2)
{
  *(_DWORD *)this = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 8) = &CSearchStoreCommand::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
