/*
 * XREFs of ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x1801A523C
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800113A4 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801A43C8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180378C90 (-HasVisibleContent@CPropertyControlBase@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPropVariantString(const struct tagPROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
