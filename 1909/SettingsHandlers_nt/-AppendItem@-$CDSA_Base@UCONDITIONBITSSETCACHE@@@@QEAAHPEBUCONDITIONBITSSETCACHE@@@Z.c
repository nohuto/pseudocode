/*
 * XREFs of ?AppendItem@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEAAHPEBUCONDITIONBITSSETCACHE@@@Z @ 0x180089E48
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EF440 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     <none>
 */

int __fastcall CDSA_Base<CONDITIONBITSSETCACHE>::AppendItem(HDSA *a1, const void *a2)
{
  return DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
}
