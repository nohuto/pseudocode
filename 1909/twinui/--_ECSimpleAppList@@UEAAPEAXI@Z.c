/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802A8990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x1802A8900 (--1CSimpleAppList@@UEAA@XZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
