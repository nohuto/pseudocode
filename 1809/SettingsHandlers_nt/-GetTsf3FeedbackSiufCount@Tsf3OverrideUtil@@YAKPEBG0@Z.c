/*
 * XREFs of ?GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z @ 0x180050D14
 * Callers:
 *     ?Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800512A0 (-Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051380 (-Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAKXZ @ 0x1800544C0 (-GetTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z @ 0x18004F190 (-CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall Tsf3OverrideUtil::GetTsf3FeedbackSiufCount(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdx
  unsigned int pvData; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v5 = 0;
  if ( Tsf3OverrideUtil::IsTsf3ProfileSupported(this, a2, a3) )
  {
    memset_0(SubKey, 0, 0x208uLL);
    if ( Tsf3OverrideUtil::CreateTsf3OverrideKeyPath((wchar_t *)SubKey, v6, (__int64)this, a2) )
    {
      pvData = 0;
      pcbData[0] = 4;
      if ( !RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Tsf3FeedbackSiufCount", 0x10u, 0LL, &pvData, pcbData) )
        return pvData;
    }
  }
  return v5;
}
