/*
 * XREFs of ??0CItemSetOperations@@QAE@XZ @ 0x69B09CB8
 * Callers:
 *     _CItemSetOperations_CreateInstance@12 @ 0x69B0A280 (_CItemSetOperations_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CItemSetOperations *__thiscall CItemSetOperations::CItemSetOperations(CItemSetOperations *this)
{
  CItemSetOperations *result; // eax

  *(_DWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_DWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 7) = 100;
  *((_DWORD *)this + 10) = 96;
  return result;
}
