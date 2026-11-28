/*
 * XREFs of ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x18046E00C
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18046DA68 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x18046DB2C (-_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800E29D4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PropsToXmlEngine::_s_PropVarToStringPropVar(PROPVARIANT *pvar)
{
  HRESULT v1; // ebx
  unsigned int vt; // eax
  int v4; // ecx
  WCHAR *lpDestStr; // r11
  BYTE *pData; // xmm1_8
  unsigned __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( pvar->vt > 0x1Fu || (vt = pvar->vt, v4 = -2147483391, !_bittest(&v4, vt)) )
  {
    v1 = PropVariantChangeType(&ppropvarDest, pvar, 2, 0x1Fu);
    if ( v1 >= 0 )
    {
      if ( pvar->vt == 11 )
      {
        v1 = StringCchLengthW(ppropvarDest.bstrVal, 0x7FFFFFFFuLL, &v8);
        if ( v1 >= 0 )
        {
          if ( v8 > 0xFFFFFFFF )
          {
            v1 = -2147024362;
          }
          else
          {
            v1 = 0;
            LCMapStringW(0x7Fu, 0x100u, lpDestStr, -1, lpDestStr, v8 + 1);
          }
        }
      }
      PropVariantClear(pvar);
      pData = ppropvarDest.bstrblobVal.pData;
      *(_OWORD *)&pvar->vt = *(_OWORD *)&ppropvarDest.vt;
      pvar->bstrblobVal.pData = pData;
    }
  }
  return (unsigned int)v1;
}
