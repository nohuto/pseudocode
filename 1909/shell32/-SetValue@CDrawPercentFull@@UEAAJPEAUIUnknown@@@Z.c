/*
 * XREFs of ?SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z @ 0x1802BEAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800251E0 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawPercentFull::SetValue(CDrawPercentFull *this, struct IUnknown *a2)
{
  int PropVariant; // edi
  ULONG v4; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    if ( propvarIn.vt )
    {
      *((_DWORD *)this + 2) = 0;
      v4 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      *((_DWORD *)this + 14) = v4;
      if ( v4 > 0x64 )
        *((_DWORD *)this + 14) = 100;
    }
    else
    {
      *((_DWORD *)this + 2) = 1;
      *((_DWORD *)this + 14) = 0;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)PropVariant;
}
