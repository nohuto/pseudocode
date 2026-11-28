/*
 * XREFs of ??0CCategoryEnum@@QEAA@XZ @ 0x180264480
 * Callers:
 *     CCategoryEnum_CreateInstance @ 0x180265EB0 (CCategoryEnum_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCategoryEnum *__fastcall CCategoryEnum::CCategoryEnum(CCategoryEnum *this)
{
  signed __int32 v1; // eax

  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *((_QWORD *)this + 2) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *((_QWORD *)this + 3) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *((_QWORD *)this + 4) = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *(GUID *)((char *)this + 108) = GUID_CATENUM_CATEGORY;
  v1 = _InterlockedExchangeAdd(&dword_1806808C0, 1u);
  *((_DWORD *)this + 25) = -1;
  *((_DWORD *)this + 31) = v1 + 1;
  return this;
}
