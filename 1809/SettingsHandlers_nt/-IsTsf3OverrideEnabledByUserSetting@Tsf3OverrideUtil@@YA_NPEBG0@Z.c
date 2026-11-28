/*
 * XREFs of ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051D6C
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18016B6A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z @ 0x18004F190 (-CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z.c)
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v5; // si
  unsigned __int16 *v6; // rdx
  int pvData; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v5 = 1;
  memset_0(SubKey, 0, 0x208uLL);
  if ( Tsf3OverrideUtil::CreateTsf3OverrideKeyPath((wchar_t *)SubKey, v6, (__int64)this, a2) )
  {
    pvData = 0;
    pcbData[0] = 4;
    if ( !RegGetValueW(HKEY_CURRENT_USER, SubKey, L"NoTsf3Override", 0x10u, 0LL, &pvData, pcbData) )
      return pvData == 0;
  }
  return v5;
}
