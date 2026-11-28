/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x18028D450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x18028D3BC (--1CSimpleAppList@@UEAA@XZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
