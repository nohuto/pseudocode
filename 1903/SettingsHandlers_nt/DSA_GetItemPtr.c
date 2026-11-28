/*
 * XREFs of DSA_GetItemPtr @ 0x1801EFBA0
 * Callers:
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180089AA8 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E6C20 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1801E8870 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801E8CE0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801E8D88 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EE530 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     DSA_EnumCallback @ 0x1801EFB30 (DSA_EnumCallback.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DSA_GetItemPtr(HDSA hdsa, int i)
{
  PVOID result; // rax

  result = 0LL;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
    return (PVOID)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5)));
  return result;
}
