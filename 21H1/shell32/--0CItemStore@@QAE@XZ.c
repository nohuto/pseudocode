/*
 * XREFs of ??0CItemStore@@QAE@XZ @ 0x69B95861
 * Callers:
 *     _CItemStore_CreateInstance@12 @ 0x69B97F10 (_CItemStore_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CItemStore *__thiscall CItemStore::CItemStore(CItemStore *this)
{
  *(_DWORD *)this = &CItemStore::`vftable'{for `IDefViewItemStore'};
  *((_DWORD *)this + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 2) = &CItemStore::`vftable'{for `IDebugObject'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}
