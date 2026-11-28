/*
 * XREFs of ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180089AA8
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EE530 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1801EFBA0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<CONDITIONBITSSETCACHE>::Search(HDSA *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v5; // edi

  v2 = 0;
  if ( *a1 )
    v5 = *(_DWORD *)*a1;
  else
    v5 = 0;
  if ( v5 <= 0 )
    return 0xFFFFFFFFLL;
  while ( *a2 != *(_QWORD *)g_pfn_DSA_GetItemPtr(*a1, v2) )
  {
    if ( (int)++v2 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return v2;
}
