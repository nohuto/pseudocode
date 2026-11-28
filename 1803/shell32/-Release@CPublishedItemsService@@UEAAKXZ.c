/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ @ 0x180313560
 * Callers:
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ @ 0x1800F2DD0 (-Release@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ @ 0x1800F2DE0 (-Release@CPublishedItemsService@@WBI@EAAKXZ.c)
 *     CPublishedItemsService_CreateInstance @ 0x180314260 (CPublishedItemsService_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_QWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
