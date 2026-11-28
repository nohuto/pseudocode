/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197E90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180198A8C (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C98 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801B7C5C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801B7F04 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMiracastBannerExperienceManager::Initialize(char *pv)
{
  int v2; // ebx
  int v3; // eax
  char v4; // al
  int Reserved1; // esi
  __int64 v6; // rax
  int v7; // eax
  const WCHAR *v9[2]; // [rsp+38h] [rbp-19h] BYREF
  HSTRING_HEADER v10; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v11; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  HSTRING v13; // [rsp+80h] [rbp+2Fh]

  v9[1] = (const WCHAR *)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)pv + 8, (__int64)pv);
  v2 = 0;
  if ( !pv[336] )
  {
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.MiracastBanner",
      0x30u,
      0x2Fu);
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v10,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v3 = CSingleViewShellExperience::RuntimeClassInitialize(
           (CSingleViewShellExperience *)(pv + 80),
           (struct IWeakReferenceSource *)((unsigned __int64)(pv + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)pv >> 64)),
           *((struct IServiceProvider **)pv + 9),
           v11,
           v13);
    v2 = v3;
    v11 = 0LL;
    v13 = 0LL;
    if ( v3 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids,
          v3);
      v4 = 0;
    }
    pv[336] = v4;
LABEL_17:
    if ( v2 < 0 )
      goto LABEL_25;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
    goto LABEL_17;
  }
LABEL_18:
  v2 = CMiracastBannerExperienceManager::_CalculatePopupRect((CMiracastBannerExperienceManager *)pv);
  if ( v2 >= 0 )
  {
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)pv);
    memset(&v10, 0, sizeof(v10));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v10,
           L"%s",
           L"Windows.Internal.ShellExperience.MiracastBanner");
    if ( v2 >= 0 )
    {
      Reserved1 = (int)v10.Reserved.Reserved1;
      v9[0] = (const WCHAR *)v10.Reserved.Reserved1;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v9);
      v7 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(pv + 80), *(HSTRING *)(v6 + 24));
      v2 = v7;
      v13 = 0LL;
      if ( v7 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          (unsigned int)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids,
          Reserved1,
          v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
LABEL_25:
  *((_QWORD *)pv + 52) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_DestroyTimerCallback, pv, 0LL);
  *((_QWORD *)pv + 53) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_PinnedTimerCallback, pv, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids, v2);
  }
  return (unsigned int)v2;
}
