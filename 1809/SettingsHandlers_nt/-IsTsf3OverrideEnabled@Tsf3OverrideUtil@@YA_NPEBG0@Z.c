/*
 * XREFs of ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8
 * Callers:
 *     ?GetProperty@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801440F0 (-GetProperty@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180167584 (-SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180019744 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800197B4 (_Init_thread_header.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x180051968 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ @ 0x180051A28 (-IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180051C64 (-IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051D6C (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabled(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v4; // bl
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rdx
  Tsf3OverrideUtil *v7; // rcx
  const unsigned __int16 *v8; // r8
  int IsTsf3OverrideEnabledByPolicy; // eax
  const unsigned __int16 *v10; // r8

  v4 = 0;
  v5 = 4LL;
  if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                        + (unsigned int)tls_index)
                                                                                      + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess = Tsf3OverrideUtil::IsRunningAsSystem((Tsf3OverrideUtil *)v5);
      Init_thread_footer(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess
    && !Tsf3OverrideUtil::IsRunningOnServerSku((Tsf3OverrideUtil *)v5)
    && Tsf3OverrideUtil::IsTsf3ProfileSupported(v7, v6, v8) )
  {
    IsTsf3OverrideEnabledByPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(this);
    if ( IsTsf3OverrideEnabledByPolicy )
      return IsTsf3OverrideEnabledByPolicy == 1;
    else
      return Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(this, 0LL, v10);
  }
  return v4;
}
