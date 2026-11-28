/*
 * XREFs of ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18047DC2C
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18047DD1C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18047DCAC (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<_TargetInfo>::Search(
        CDSA_Base<_TargetInfo> *this,
        const _TargetInfo *lParam,
        int pFind,
        int (__fastcall *iStart)(const _TargetInfo *, const _TargetInfo *, __int64),
        __int64 pfnCompare)
{
  int cItem; // edi
  unsigned int v7; // ebx
  const _TargetInfo *ItemPtr; // rax

  if ( this->m_hdsa )
    cItem = this->m_hdsa->cItem;
  else
    cItem = 0;
  v7 = 0;
  if ( cItem <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const _TargetInfo *)g_pfn_DSA_GetItemPtr(this->m_hdsa, v7);
    if ( !TargetInfoCompareID(0LL, ItemPtr, pfnCompare) )
      break;
    if ( (int)++v7 >= cItem )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
