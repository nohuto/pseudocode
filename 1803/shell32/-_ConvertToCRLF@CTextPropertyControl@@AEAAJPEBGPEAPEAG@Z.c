/*
 * XREFs of ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z @ 0x180262040
 * Callers:
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x180262C0C (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CTextPropertyControl::_ConvertToCRLF(
        CTextPropertyControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // r8
  int v6; // r9d
  unsigned __int16 v7; // dx
  unsigned __int16 *v8; // r8
  unsigned __int16 *i; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (unsigned __int16 *)this;
  v4 = a2;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(this, 1u, 2 * (v5 + 1), (void **)&v11);
  if ( v6 >= 0 )
  {
    v7 = *v4;
    v8 = v11;
    for ( i = v11; *v4; v7 = *v4 )
    {
      if ( v7 == 13 || v7 == 10 )
      {
        *i++ = 13;
        *i = 10;
        if ( *v4 == 13 && v4[1] == 10 )
          ++v4;
      }
      else
      {
        *i = v7;
      }
      ++v4;
      ++i;
    }
    *i = 0;
    *a3 = v8;
  }
  return (unsigned int)v6;
}
