/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801CFB94
 * Callers:
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801D0680 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801D07D0 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1801D0900 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1801D0990 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 * Callees:
 *     DSA_Create @ 0x1801DB380 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1801DB630 (DSA_InsertItem.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  ULONG ElementCount; // r15d
  HDSA v6; // rax
  ULONG v7; // ebp
  HDSA v8; // rax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    v6 = g_pfn_DSA_Create(24, ElementCount);
    *a2 = v6;
    if ( v6 )
    {
      inited = 0;
      v7 = 0;
      do
      {
        if ( v7 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v7, &ppropvar);
        if ( inited >= 0 )
        {
          inited = -2147024882;
          if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
            PropVariantClear(&ppropvar);
          else
            inited = 0;
        }
        ++v7;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    v8 = g_pfn_DSA_Create(24, 5);
    *a2 = v8;
    if ( v8 )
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
