/*
 * XREFs of ?IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z @ 0x180051158
 * Callers:
 *     ?Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800512A0 (-Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051380 (-Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?IncrementTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAXXZ @ 0x180054580 (-IncrementTsf3FeedbackSiufCount@CCHTIMEDataBase@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z @ 0x18004F190 (-CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Tsf3OverrideUtil::IncrementTsf3FeedbackSiufCount(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rdx
  LSTATUS ValueW; // eax
  int v7; // edx
  unsigned __int32 v8; // eax
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  int Data; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( Tsf3OverrideUtil::IsTsf3ProfileSupported(this, a2, a3) )
  {
    memset_0(SubKey, 0, 0x208uLL);
    if ( Tsf3OverrideUtil::CreateTsf3OverrideKeyPath((wchar_t *)SubKey, v5, (__int64)this, a2) )
    {
      pvData = 0;
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Tsf3FeedbackSiufCount", 0x10u, 0LL, &pvData, &pcbData);
      v7 = 0;
      if ( !ValueW )
        v7 = pvData;
      Data = v7 + 1;
      v8 = RegSetKeyValueW(HKEY_CURRENT_USER, SubKey, L"Tsf3FeedbackSiufCount", 4u, &Data, 4u);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x1E8,
          (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
          (const char *)v8,
          lpData);
    }
  }
}
