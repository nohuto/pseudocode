/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E600
 * Callers:
 *     ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C6F0 (-SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C870 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019ED60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x1801CADD0 (-SetCondition@CDefView@@UEAAJPEAUICondition@@@Z.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC100 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     SHCreateFilterFromFullText @ 0x1801F49A0 (SHCreateFilterFromFullText.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x180213BC4 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x180213CA0 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180213E00 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z @ 0x180214EBC (-IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180215D40 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180303AA8 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18039A290 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 *     TextToFilterEx @ 0x1804E86B0 (TextToFilterEx.c)
 *     CreateFilterConditionFromPropertyValue @ 0x1804F8F38 (CreateFilterConditionFromPropertyValue.c)
 *     ExpandWordWheelFilter @ 0x1804F9384 (ExpandWordWheelFilter.c)
 * Callees:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18019C4C0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18019DE00 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v11; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  void *v14; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 4) = 1;
    *v13 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v13[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v13[9] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( a1 && a5 )
      v11 = CFilterCondition::_Initialize((__int64)v14, a1, a2, a3, a4, a5);
    else
      v11 = 0;
    if ( v11 >= 0 )
      v11 = QISearch(v14, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v14);
  }
  return (unsigned int)v11;
}
