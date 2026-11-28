/*
 * XREFs of ??0CAggregatedUnknown@@IAE@PAUIUnknown@@@Z @ 0x698ED292
 * Callers:
 *     ??0CAppSuggestedLocationsFolder@@QAE@XZ @ 0x698ED244 (--0CAppSuggestedLocationsFolder@@QAE@XZ.c)
 *     ??0CCommonPlaceFolder@@QAE@XZ @ 0x69B108BF (--0CCommonPlaceFolder@@QAE@XZ.c)
 *     ??0CPublishedItemsFolder@@QAE@XZ @ 0x69B487FA (--0CPublishedItemsFolder@@QAE@XZ.c)
 *     ??0CResultsFolder@@AAE@PAUIUnknown@@@Z @ 0x69BB18E0 (--0CResultsFolder@@AAE@PAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CSearchConnectorFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9EF96 (-s_CreateInstance@CSearchConnectorFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CAggregatedUnknown *__thiscall CAggregatedUnknown::CAggregatedUnknown(CAggregatedUnknown *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // eax

  v2 = a2;
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
  *((_DWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 2) = 1;
  if ( !a2 )
    v2 = (struct IUnknown *)((char *)this + 4);
  *((_DWORD *)this + 3) = v2;
  return this;
}
