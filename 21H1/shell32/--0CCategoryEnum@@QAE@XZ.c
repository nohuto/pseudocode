/*
 * XREFs of ??0CCategoryEnum@@QAE@XZ @ 0x69AC2E1A
 * Callers:
 *     _CCategoryEnum_CreateInstance@12 @ 0x69AC43B0 (_CCategoryEnum_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CCategoryEnum *__thiscall CCategoryEnum::CCategoryEnum(CCategoryEnum *this)
{
  signed __int32 v1; // eax

  *(_DWORD *)this = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 19) = GUID_CATENUM_CATEGORY.Data1;
  *((_DWORD *)this + 1) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *((_DWORD *)this + 2) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *((_DWORD *)this + 3) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *((_DWORD *)this + 20) = *(_DWORD *)&GUID_CATENUM_CATEGORY.Data2;
  *((_DWORD *)this + 4) = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 39) = 1;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 21) = *(_DWORD *)GUID_CATENUM_CATEGORY.Data4;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 22) = *(_DWORD *)&GUID_CATENUM_CATEGORY.Data4[4];
  v1 = _InterlockedExchangeAdd(&dword_69D47588, 1u);
  *((_DWORD *)this + 17) = -1;
  *((_DWORD *)this + 23) = v1 + 1;
  return this;
}
