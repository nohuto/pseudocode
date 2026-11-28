/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18017A268
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180179964 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ @ 0x180179630 (--0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        char *a2,
        int a3,
        char a4,
        char *a5,
        char *a6,
        unsigned int a7,
        bool a8,
        struct SystemSettings::Personalization::ThemeSettingItem **a9)
{
  struct SystemSettings::Personalization::ThemeSettingItem **v9; // r14
  SystemSettings::Personalization::ThemeSettingItem *v12; // rbx
  SystemSettings::Personalization::ThemeSettingItem *v15; // rax
  struct SystemSettings::Personalization::ThemeSettingItem *v16; // rsi
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = a9;
  v12 = 0LL;
  a9 = 0LL;
  *v9 = 0LL;
  v15 = (SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                               0x140uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v16 = 0LL;
  if ( v15 )
  {
    v12 = SystemSettings::Personalization::ThemeSettingItem::ThemeSettingItem(v15);
    a9 = (struct SystemSettings::Personalization::ThemeSettingItem **)v12;
    v16 = v12;
  }
  if ( v16 )
  {
    *((_DWORD *)v12 + 72) = a1;
    *((_DWORD *)v12 + 70) = a7;
    *((_DWORD *)v12 + 71) = a3;
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 208,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v20;
    if ( v20 >= 0 )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v16 + 232,
              a5,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v20;
      if ( v20 >= 0 )
      {
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v16 + 256,
                a6,
                0xFFFFFFFFFFFFFFFFuLL);
        v17 = v20;
        if ( v20 >= 0 )
        {
          a9 = 0LL;
          *((_BYTE *)v12 + 292) = a8;
          v17 = 0;
          *((_BYTE *)v12 + 293) = a4;
          *v9 = v16;
          goto LABEL_14;
        }
        v18 = 45LL;
      }
      else
      {
        v18 = 44LL;
      }
    }
    else
    {
      v18 = 43LL;
    }
    v19 = (unsigned int)v20;
  }
  else
  {
    v17 = -2147024882;
    v18 = 39LL;
    v19 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themesettingitem.h",
    (const char *)v19);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a9);
  return v17;
}
