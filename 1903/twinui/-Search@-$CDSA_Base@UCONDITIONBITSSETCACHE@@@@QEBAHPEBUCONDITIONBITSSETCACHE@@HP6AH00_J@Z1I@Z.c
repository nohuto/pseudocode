/*
 * XREFs of ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18031BCA8
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180320200 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x180314FF0 (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CONDITIONBITSSETCACHE>::Search(
        CDSA_Base<CONDITIONBITSSETCACHE> *this,
        const CONDITIONBITSSETCACHE *pFind,
        int a3,
        int (__fastcall *iStart)(const CONDITIONBITSSETCACHE *, const CONDITIONBITSSETCACHE *, __int64))
{
  int cItem; // edi
  unsigned int v7; // ebx
  const CONDITIONBITSSETCACHE *ItemPtr; // rax

  if ( this->m_hdsa )
    cItem = this->m_hdsa->cItem;
  else
    cItem = 0;
  v7 = 0;
  if ( cItem <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v7);
    if ( !(unsigned int)DSACompareBitsCache(pFind, ItemPtr, 0LL) )
      break;
    if ( (int)++v7 >= cItem )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
