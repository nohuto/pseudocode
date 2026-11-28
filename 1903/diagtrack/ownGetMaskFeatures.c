/*
 * XREFs of ownGetMaskFeatures @ 0x1800044C0
 * Callers:
 *     WicIppDcStaticInit @ 0x18000AFA4 (WicIppDcStaticInit.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ownGetReg @ 0x1800116D0 (ownGetReg.c)
 *     ipp_has_cpuid @ 0x18028D010 (ipp_has_cpuid.c)
 *     ipp_is_avx_extension @ 0x18028D136 (ipp_is_avx_extension.c)
 */

__int64 __fastcall ownGetMaskFeatures(__int64 *a1)
{
  unsigned int v1; // esi
  char v3; // bp
  unsigned __int64 v4; // rdi
  __int16 v5; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rbx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch]

  v1 = dword_180380AB8;
  if ( dword_180380AB8 )
  {
    v7 = qword_180380AC0;
LABEL_8:
    *a1 = v7;
    return v1;
  }
  if ( (unsigned int)ipp_has_cpuid() )
  {
    v1 = 1;
    ownGetReg(&v9, 1LL, 0LL);
    v3 = v10;
    v4 = v10;
    v5 = v9;
    v6 = (8 * (v10 & 1)) | ((v10 & 0x200 | ((v10 & 0x180000 | ((v10 & 0x400000 | ((v10 & 0x10000000 | ((v11 & 0x800000 | (unsigned __int64)((v11 >> 1) & 0x3000000)) >> 3)) >> 3)) >> 4)) >> 8)) >> 5);
    if ( (v10 & 0x18000000) == 0x18000000 )
      v6 |= (unsigned int)ipp_is_avx_extension() << 9;
    v7 = (v4 >> 15) & 0x400 | ((unsigned __int8)(v3 & 2) << 10) | v6;
    if ( (v5 & 0xF00) == 0xB00 )
    {
      ownGetReg(&v9, 536870913LL, 0LL);
      v7 = ((unsigned __int8)(v11 & 2) << 11) | (unsigned __int64)v7;
    }
    qword_180380AC0 = v7;
    dword_180380AB8 = 1;
    goto LABEL_8;
  }
  return (unsigned int)dword_180380AB8;
}
