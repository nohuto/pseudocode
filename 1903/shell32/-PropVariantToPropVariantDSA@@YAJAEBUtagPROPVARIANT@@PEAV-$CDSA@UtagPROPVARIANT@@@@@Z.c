/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18001B70C
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18001B6E8 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18001B790 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C0564 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  __int64 ElementCount; // r15
  ULONG v7; // esi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-48h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, ElementCount) )
    {
      inited = 0;
      v7 = 0;
      do
      {
        if ( v7 >= (unsigned int)ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v7, &ppropvar);
        if ( inited >= 0 )
        {
          inited = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a2, &ppropvar);
          if ( inited < 0 )
            PropVariantClear(&ppropvar);
        }
        ++v7;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, 5LL) )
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
