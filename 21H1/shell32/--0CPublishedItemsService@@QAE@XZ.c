/*
 * XREFs of ??0CPublishedItemsService@@QAE@XZ @ 0x69966C67
 * Callers:
 *     _CPublishedItemsService_CreateInstance@12 @ 0x69966BD0 (_CPublishedItemsService_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CPublishedItemsService *__thiscall CPublishedItemsService::CPublishedItemsService(CPublishedItemsService *this)
{
  CPublishedItemsService *result; // eax

  *(_DWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
  *((_DWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
