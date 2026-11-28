/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180293424
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1802966E0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x18028DDF8 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     DSA_InsertItem @ 0x1803BBEA0 (DSA_InsertItem.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  ULONG ElementCount; // r15d
  ULONG v6; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Create(a2, ElementCount) )
    {
      inited = 0;
      v6 = 0;
      do
      {
        if ( v6 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v6, &ppropvar);
        if ( inited >= 0 )
        {
          if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
          {
            inited = -2147024882;
            PropVariantClear(&ppropvar);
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
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Create(a2, 5) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
