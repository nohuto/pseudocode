/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802A9B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x1802A9AB0 (--1CSimpleAppList@@UEAA@XZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
