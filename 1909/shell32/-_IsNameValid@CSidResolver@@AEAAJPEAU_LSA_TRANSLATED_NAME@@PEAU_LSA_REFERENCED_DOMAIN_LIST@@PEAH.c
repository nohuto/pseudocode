/*
 * XREFs of ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x18027ECF4
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18027EA48 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

signed int __fastcall CSidResolver::_IsNameValid(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  __int64 v5; // rbp
  signed int result; // eax
  SID_NAME_USE Use; // edx
  int v10; // ecx
  int v11; // eax
  __int64 DomainIndex; // rax
  __m128i pszStr1; // [rsp+20h] [rbp-38h]

  v5 = a3;
  LODWORD(a3) = nChar;
  if ( !nChar )
  {
    if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
    {
      a3 = -1LL;
      do
        ++a3;
      while ( Buffer[a3] );
      nChar = a3;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
      LODWORD(a3) = nChar;
    }
  }
  Use = a2->Use;
  v10 = 1;
  if ( ((a2->Use - 3) & 0xFFFFFFFA) != 0 || (v11 = 0, Use == SidTypeAlias) )
    v11 = 1;
  *a4 = v11;
  if ( ((Use - 5) & 0xFFFFFFFC) == 0 && Use != SidTypeDeletedAccount )
    v10 = 0;
  DomainIndex = a2->DomainIndex;
  *a5 = v10;
  if ( (int)DomainIndex < 0 || (unsigned int)DomainIndex >= *(_DWORD *)v5 )
  {
    *a5 = 0;
    v10 = 0;
  }
  if ( v10 )
  {
    pszStr1 = *(__m128i *)(*(_QWORD *)(v5 + 8) + 24 * DomainIndex);
    if ( (_DWORD)a3 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1
      && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, a3) )
    {
      *a5 = 0;
    }
  }
  return *a4 == 0 ? 0x80070539 : 0;
}
