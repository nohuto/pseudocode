/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800EEFFC
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800EED84 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1801417AC (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 *     ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014D0F0 (-HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z.c)
 *     ?SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180166440 (-SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801B5920 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8A60 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D44C0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x18022BC2C (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  char *v3; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(char **)a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)&v3[2 * v2] );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, v3, v2);
}
