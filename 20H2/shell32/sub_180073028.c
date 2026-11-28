/*
 * XREFs of sub_180073028 @ 0x180073028
 * Callers:
 *     sub_180072DDC @ 0x180072DDC (sub_180072DDC.c)
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 * Callees:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180073028(__m128i *a1)
{
  bool v1; // zf
  __m128i v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128i v8; // xmm1
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-9h] BYREF
  GUID pguid; // [rsp+38h] [rbp-1h] BYREF
  __m128i v15; // [rsp+48h] [rbp+Fh] BYREF
  __m128i v16; // [rsp+58h] [rbp+1Fh]
  PROPVARIANT propvar; // [rsp+68h] [rbp+2Fh] BYREF

  v1 = a1[27].m128i_i8[0] == 0;
  v3 = a1[26];
  a1[27].m128i_i32[1] = 1;
  v16 = v3;
  if ( v1 )
  {
    v4 = a1[77].m128i_i64[0];
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &unk_180600E08,
             &propvar,
             &v13) >= 0 )
      {
        if ( v13 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - 0x4E84F8695C4F28B5LL;
          if ( *(_QWORD *)&pguid.Data1 == 0x4E84F8695C4F28B5LL )
            v5 = *(_QWORD *)pguid.Data4 + 0x38A38346E20E9F72LL;
          if ( v5 )
          {
            v6 = *(_QWORD *)&pguid.Data1 - 0x44628C4F57807898LL;
            if ( *(_QWORD *)&pguid.Data1 == 0x44628C4F57807898LL )
              v6 = *(_QWORD *)pguid.Data4 - 0x9B18023047163BBLL;
            if ( v6 )
            {
              a1[27].m128i_i8[0] = 1;
              v7 = a1[52].m128i_i64[1];
              if ( v7 )
              {
                (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 95LL, &pguid);
                v7 = a1[52].m128i_i64[1];
              }
              v8 = a1[26];
              v15 = v8;
              if ( v7 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __m128i *))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       94LL,
                       0LL,
                       &v15);
                v8 = v15;
              }
              else
              {
                v9 = -2147467263;
              }
              if ( v9 >= 0 )
              {
                v10 = a1[26].m128i_i64[0] - v8.m128i_i64[0];
                if ( !v10 )
                  v10 = a1[26].m128i_i64[1] - _mm_srli_si128(v8, 8).m128i_u64[0];
                if ( v10 )
                {
                  v11 = a1[81].m128i_i64[1];
                  a1[26] = v8;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 296LL))(v11);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  result = a1[26].m128i_i64[0] - v16.m128i_i64[0];
  if ( !result )
    result = a1[26].m128i_i64[1] - v16.m128i_i64[1];
  if ( result || !a1[27].m128i_i32[3] )
    return std::numpunct<unsigned short>::_Init(a1);
  return result;
}
