/*
 * XREFs of ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18031718C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180315C08 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1803196C8 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPropertyTypeFlags(const _tagpropertykey *key, PROPDESC_TYPE_FLAGS mask)
{
  PROPDESC_TYPE_FLAGS flags; // [rsp+40h] [rbp+18h] BYREF
  IPropertyDescription *pd; // [rsp+48h] [rbp+20h] BYREF

  flags = PDTF_DEFAULT;
  if ( PSGetPropertyDescription(key, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&pd) >= 0 )
  {
    pd->GetTypeFlags(pd, mask, &flags);
    pd->Release(pd);
  }
  return (unsigned int)flags;
}
