/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F4668
 * Callers:
 *     ?GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F1F60 (-GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180162EFC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801708E0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018EAE0 (-GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192450 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DB170 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800622BC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        __int64 *a1,
        char *a2,
        unsigned __int64 a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx

  v6 = 0;
  if ( a2 )
  {
    v7 = a1[1];
    if ( v7 == -1 )
    {
      v8 = *a1;
      if ( v8 )
      {
        do
          ++v7;
        while ( *(_WORD *)(v8 + 2 * v7) );
      }
      else
      {
        v7 = 0LL;
      }
      a1[1] = v7;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (__int64)a1,
           v7 + a3);
    if ( v6 >= 0 )
    {
      StringCchCopyNW((char *)(*a1 + 2 * a1[1]), a3 + 1, a2, a3);
      a1[1] += a3;
    }
  }
  return (unsigned int)v6;
}
