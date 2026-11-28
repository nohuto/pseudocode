/*
 * XREFs of ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18014E320
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18022F450 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x18004DFA0 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x18014E1F4 (-_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18022FABC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

signed int __fastcall CSidResolver::_GetUserNameFromLsaStructures(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        struct _LSA_REFERENCED_DOMAIN_LIST *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  signed int result; // eax
  LSA_UNICODE_STRING Name; // xmm2
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // rax
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rdx
  unsigned __int16 v19; // r9
  unsigned __int16 *v20; // rax
  int v21; // [rsp+30h] [rbp-588h] BYREF
  int v22[7]; // [rsp+34h] [rbp-584h] BYREF
  unsigned __int16 v23[264]; // [rsp+50h] [rbp-568h] BYREF
  unsigned __int16 v24[392]; // [rsp+260h] [rbp-358h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v22[0] = 0;
  v21 = 0;
  result = CSidResolver::_IsNameValid(this, a2, (__int64)a3, v22, &v21);
  if ( result >= 0 )
  {
    StringCchCopyNW((char *)v23, 257LL, (char *)a2->Name.Buffer, (unsigned __int64)a2->Name.Length >> 1);
    if ( v21 )
    {
      Name = a3->Domains[a2->DomainIndex].Name;
      StringCchCopyNW(
        (char *)v24,
        386LL,
        (char *)_mm_srli_si128((__m128i)Name, 8).m128i_i64[0],
        (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32((__m128i)Name) >> 1);
      v12 = 386LL;
      v13 = v24;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = 386 - v12;
      if ( v12 )
      {
        v15 = &v24[v14];
        v16 = 386 - v14;
        if ( v14 != 386 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L"\\" - (char *)v15);
          do
          {
            if ( !v17 )
              break;
            v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v15 = v19;
            --v17;
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 1;
        if ( v16 )
          v20 = v15;
        *v20 = 0;
      }
      StringCchCatNW(v24, 0x182uLL, v23, (unsigned __int64)a2->Name.Length >> 1);
    }
    else
    {
      StringCchCopyW((char *)v24, 386LL, (char *)v23);
    }
    return CSidResolver::_GetUserName((HLOCAL *)this, v23, (char *)v24, a4, a5, a6);
  }
  return result;
}
