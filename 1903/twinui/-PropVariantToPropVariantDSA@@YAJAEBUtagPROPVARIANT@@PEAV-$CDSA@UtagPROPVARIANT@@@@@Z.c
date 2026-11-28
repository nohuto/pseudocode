/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18031A6E0
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18031DD0C (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800261A0 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x180314A70 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(
        const tagPROPVARIANT *propvarIn,
        CDSA_Base<CColumnList::ALCOLINFO> *pdsa)
{
  HRESULT inited; // ebx
  ULONG ElementCount; // r15d
  ULONG v6; // ebp
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (propvarIn->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(propvarIn);
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Create(pdsa, ElementCount) )
    {
      inited = 0;
      v6 = 0;
      do
      {
        if ( v6 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(propvarIn, v6, &propvar);
        if ( inited >= 0 )
        {
          if ( DSA_InsertItem(pdsa->m_hdsa, 0x7FFFFFFF, &propvar) == -1 )
          {
            inited = -2147024882;
            PropVariantClear(&propvar);
          }
          else
          {
            inited = 0;
          }
        }
        ++v6;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Create(pdsa, 5) )
    {
      inited = 0;
      if ( propvarIn->vt >= 2u )
      {
        inited = PropVariantCopy(&propvar, propvarIn);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(pdsa->m_hdsa, 0x7FFFFFFF, &propvar);
          if ( inited >= 0 )
            propvar.vt = 0;
          PropVariantClear(&propvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
