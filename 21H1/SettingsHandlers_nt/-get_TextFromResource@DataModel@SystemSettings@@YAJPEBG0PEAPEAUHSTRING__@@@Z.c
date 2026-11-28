/*
 * XREFs of ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x18014EAA0
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010D490 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CMeteredDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014F8C0 (-get_Description@CMeteredDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006174C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067920 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BC08 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18020F638 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::get_TextFromResource(
        SystemSettings::DataModel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        HSTRING *a4)
{
  const WCHAR *v6; // rsi
  int TextWithBrandName; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int64 v9; // r8
  HSTRING v10; // rax
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  HSTRING string; // [rsp+A8h] [rbp+38h] BYREF
  const WCHAR *v19; // [rsp+B8h] [rbp+48h] BYREF

  string = (HSTRING)a2;
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = &pszDefault;
  if ( CompareStringOrdinal((LPCWCH)this, -1, &pszDefault, -1, 1) == 2 )
  {
    TextWithBrandName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&pv,
                          0LL);
    if ( TextWithBrandName >= 0 )
    {
      StringCchCopyNW((char *)pv, 1LL, (char *)&pszDefault, 0LL);
      v13 = 0LL;
    }
  }
  else
  {
    v13 = -1LL;
    v14 = -1LL;
    TextWithBrandName = SystemSettings::DataModel::FormatResourceMessageArgAlloc(this, (unsigned __int16 **)&pv, 0LL);
    if ( TextWithBrandName < 0 )
      goto LABEL_19;
    v15 = 0LL;
    v16 = -1LL;
    v17 = -1LL;
    TextWithBrandName = CCloudRampBrandServices::GetTextWithBrandName((const unsigned __int16 *)pv, &v15);
    v8 = v15;
    if ( TextWithBrandName >= 0 )
    {
      v9 = v16;
      if ( v16 == -1 )
      {
        if ( v15 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v15[v9] );
        }
        else
        {
          v9 = 0LL;
        }
      }
      TextWithBrandName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (__int64)&pv,
                            v15,
                            v9);
    }
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( TextWithBrandName >= 0 )
  {
    if ( pv )
      v6 = (const WCHAR *)pv;
    v19 = v6;
    string = 0LL;
    TextWithBrandName = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v19);
    v10 = string;
    string = 0LL;
    *(_QWORD *)a3 = v10;
    WindowsDeleteString(0LL);
  }
LABEL_19:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)TextWithBrandName;
}
