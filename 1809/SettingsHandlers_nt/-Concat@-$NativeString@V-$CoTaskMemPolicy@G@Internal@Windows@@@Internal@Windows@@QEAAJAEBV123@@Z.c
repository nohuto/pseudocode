/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011D5EC
 * Callers:
 *     ?GetValue@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005E790 (-GetValue@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011E230 (-GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8A60 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E9D00 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180213980 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, v3, v2);
}
