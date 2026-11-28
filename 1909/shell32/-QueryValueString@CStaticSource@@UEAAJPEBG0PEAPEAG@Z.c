/*
 * XREFs of ?QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z @ 0x180417340
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x1804173DC (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 */

HRESULT __fastcall CStaticSource::QueryValueString(
        const struct STATICKEY_ **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  LPCWSTR *v6; // rbx
  HRESULT result; // eax
  const struct STATICKEY_ *v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  result = _GetStaticKey(this[2], a2, &v8);
  if ( result >= 0 )
  {
    result = -2147024894;
    if ( (!a3 || !*a3) && (*((_QWORD *)v8 + 1) || *((_DWORD *)v8 + 4) || *((_QWORD *)v8 + 3)) )
    {
      v6 = (LPCWSTR *)((char *)v8 + 8);
      result = 0;
    }
    if ( result >= 0 )
    {
      if ( *((_DWORD *)v6 + 2) == 1 )
        return SHStrDupW(v6[2], a4);
      else
        return -2147467263;
    }
  }
  return result;
}
