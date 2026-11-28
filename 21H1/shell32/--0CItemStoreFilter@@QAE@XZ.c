/*
 * XREFs of ??0CItemStoreFilter@@QAE@XZ @ 0x6994774E
 * Callers:
 *     _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D (_CItemStoreFilter_CreateInstanceEx@16.c)
 * Callees:
 *     <none>
 */

CItemStoreFilter *__thiscall CItemStoreFilter::CItemStoreFilter(CItemStoreFilter *this)
{
  CItemStoreFilter *result; // eax

  *(_DWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_DWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  result = this;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 4) = 0;
  return result;
}
