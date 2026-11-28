/*
 * XREFs of sub_18001F74C @ 0x18001F74C
 * Callers:
 *     sub_18001F728 @ 0x18001F728 (sub_18001F728.c)
 * Callees:
 *     sub_18001F7D0 @ 0x18001F7D0 (sub_18001F7D0.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001F74C(PROPVARIANT *pvarSrc, _QWORD *a2)
{
  HRESULT inited; // ebx
  __int64 ElementCount; // r15
  ULONG v7; // esi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-48h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)sub_18001F7D0(a2, ElementCount) )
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
          inited = sub_1800E067C(a2, &ppropvar);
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
    if ( (unsigned int)sub_18001F7D0(a2, 5LL) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = sub_1800A25B0(*a2, 0x7FFFFFFFLL, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
