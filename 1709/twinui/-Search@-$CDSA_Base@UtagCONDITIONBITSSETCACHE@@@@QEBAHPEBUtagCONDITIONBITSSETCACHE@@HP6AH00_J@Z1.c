/*
 * XREFs of ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180350078
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     ?DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z @ 0x180349A08 (-DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<tagCONDITIONBITSSETCACHE>::Search(
        CDSA_Base<tagCONDITIONBITSSETCACHE> *this,
        const tagCONDITIONBITSSETCACHE *pFind,
        int a3,
        int (__fastcall *iStart)(const tagCONDITIONBITSSETCACHE *, const tagCONDITIONBITSSETCACHE *, __int64))
{
  int cItem; // edi
  unsigned int v7; // ebx
  const tagCONDITIONBITSSETCACHE *ItemPtr; // rax

  if ( this->m_hdsa )
    cItem = this->m_hdsa->cItem;
  else
    cItem = 0;
  v7 = 0;
  if ( cItem <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const tagCONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v7);
    if ( !(unsigned int)DSACompareBitsCache(pFind, ItemPtr, 0LL) )
      break;
    if ( (int)++v7 >= cItem )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
