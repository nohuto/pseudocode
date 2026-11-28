/*
 * XREFs of ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x180198CAC
 * Callers:
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x180198ACC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ThemePreviewItem@Personalization@SystemSettings@@QEAA@XZ @ 0x180198304 (--0ThemePreviewItem@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::CreateInstance(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        char a5,
        int a6,
        SystemSettings::Personalization::ThemePreviewItem *a7)
{
  _QWORD *v7; // r14
  SystemSettings::Personalization::ThemePreviewItem *v10; // rbx
  SystemSettings::Personalization::ThemePreviewItem *v13; // rax
  SystemSettings::Personalization::ThemePreviewItem *v14; // rsi
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r9
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = a7;
  v10 = 0LL;
  a7 = 0LL;
  *v7 = 0LL;
  v13 = (SystemSettings::Personalization::ThemePreviewItem *)operator new(
                                                               0x130uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v14 = 0LL;
  if ( v13 )
  {
    v10 = SystemSettings::Personalization::ThemePreviewItem::ThemePreviewItem(v13);
    a7 = v10;
    v14 = v10;
  }
  if ( v14 )
  {
    *((_DWORD *)v10 + 54) = a1;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v14 + 224,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v14 + 248,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v15 = v18;
      if ( v18 >= 0 )
      {
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v14 + 272,
                a4,
                0xFFFFFFFFFFFFFFFFuLL);
        v15 = v18;
        if ( v18 >= 0 )
        {
          a7 = 0LL;
          *((_BYTE *)v10 + 296) = a5;
          v15 = 0;
          *((_DWORD *)v10 + 75) = a6;
          *v7 = v14;
          goto LABEL_14;
        }
        v16 = 189LL;
      }
      else
      {
        v16 = 188LL;
      }
    }
    else
    {
      v16 = 187LL;
    }
    v17 = (unsigned int)v18;
  }
  else
  {
    v15 = -2147024882;
    v16 = 185LL;
    v17 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)v17);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  return v15;
}
