/*
 * XREFs of ?_ParseFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x18028B02C
 * Callers:
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x18028B0F0 (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAttributeParserBase::_ParseFloat(
        CAttributeParserBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rbp
  float v8; // xmm6_4
  signed int v9; // ebx
  __int64 v10; // rdx
  wchar_t *v12; // [rsp+20h] [rbp-38h] BYREF
  int Value; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  v8 = 0.0;
  v9 = a4 == 0 ? 0x80004005 : 0;
  if ( a4 )
  {
    v12 = 0LL;
    v8 = wcstod(a3, &v12);
    _get_errno(&Value);
    if ( Value == 34 || &a3[a4] != v12 )
      v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v10 = 2 * v4;
    *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v10) = 2;
    *(float *)(*((_QWORD *)this + 6) + 8 * v10 + 8) = v8;
  }
  return (unsigned int)v9;
}
