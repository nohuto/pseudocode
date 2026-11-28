/*
 * XREFs of ownGetMaskFeatures @ 0x180158DF4
 * Callers:
 *     _dynamic_initializer_for__g_ippDcStaticInit__ @ 0x18000E3D0 (_dynamic_initializer_for__g_ippDcStaticInit__.c)
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ownGetReg @ 0x18016BCC0 (ownGetReg.c)
 *     ipp_has_cpuid @ 0x1802CB010 (ipp_has_cpuid.c)
 *     ipp_is_avx_extension @ 0x1802CB136 (ipp_is_avx_extension.c)
 */

__int64 __fastcall ownGetMaskFeatures(__int64 *a1)
{
  unsigned int v1; // esi
  char v4; // bp
  unsigned __int64 v5; // rdi
  __int16 v6; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch]

  v1 = dword_180380AF4;
  if ( dword_180380AF4 )
  {
    v8 = qword_180380AF8;
  }
  else
  {
    if ( !(unsigned int)ipp_has_cpuid() )
      return (unsigned int)dword_180380AF4;
    v1 = 1;
    ownGetReg(&v9, 1LL);
    v4 = v10;
    v5 = v10;
    v6 = v9;
    v7 = (8 * (v10 & 1)) | ((v10 & 0x200 | ((v10 & 0x180000 | ((v10 & 0x400000 | ((v10 & 0x10000000 | ((v11 & 0x800000 | (unsigned __int64)((v11 >> 1) & 0x3000000)) >> 3)) >> 3)) >> 4)) >> 8)) >> 5);
    if ( (v10 & 0x18000000) == 0x18000000 )
      v7 |= (unsigned int)ipp_is_avx_extension() << 9;
    v8 = (v5 >> 15) & 0x400 | ((unsigned __int8)(v4 & 2) << 10) | v7;
    if ( (v6 & 0xF00) == 0xB00 )
    {
      ownGetReg(&v9, 536870913LL);
      v8 = ((unsigned __int8)(v11 & 2) << 11) | (unsigned __int64)v8;
    }
    qword_180380AF8 = v8;
    dword_180380AF4 = 1;
  }
  *a1 = v8;
  return v1;
}
