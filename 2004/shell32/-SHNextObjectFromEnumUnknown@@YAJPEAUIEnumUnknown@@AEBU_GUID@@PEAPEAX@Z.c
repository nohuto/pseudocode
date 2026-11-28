/*
 * XREFs of ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF120
 * Callers:
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x1801C0928 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180213F60 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180214340 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802151CC (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x1802159E4 (-_IsStarQuery@@YAHPEAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180216318 (-_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802CC66C (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18043D538 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18045F6C4 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048E50C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180520FD8 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805211A0 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x18052187C (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180521AB4 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180521BF0 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     GetPropertyFromFilterCondition @ 0x180522A08 (GetPropertyFromFilterCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHNextObjectFromEnumUnknown(struct IEnumUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IEnumUnknown *, __int64, __int64 *, _BYTE *))a1->lpVtbl[1].QueryInterface)(
         a1,
         1LL,
         &v8,
         v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v6;
}
