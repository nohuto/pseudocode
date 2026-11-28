/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F0A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180055C88 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18020DEE0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMiracastBannerExperienceManager::Initialize(char *pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // rdx
  const wchar_t *Reserved1; // r14
  __int64 v8; // rax
  const WCHAR *v10[2]; // [rsp+38h] [rbp-19h] BYREF
  HSTRING_HEADER v11; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v12; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  HSTRING v14; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v10[1] = (const WCHAR *)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)pv + 9, (__int64)pv);
  if ( pv[128] )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
    }
LABEL_17:
    memset(&v11, 0, sizeof(v11));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (unsigned __int16 **)&v11,
           (size_t *)L"%s",
           L"Windows.Internal.ShellExperience.MiracastBanner");
    v3 = v4;
    if ( v4 >= 0 )
    {
      Reserved1 = (const wchar_t *)v11.Reserved.Reserved1;
      v10[0] = (const WCHAR *)v11.Reserved.Reserved1;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v10, v5);
      v4 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(pv + 320), *(HSTRING *)(v8 + 24));
      v3 = v4;
      v14 = 0LL;
      if ( v4 >= 0 )
      {
        v4 = CSingleViewShellExperience::Show(pv + 320, 0LL);
        v3 = v4;
        if ( v4 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
              Reserved1);
          }
          *((_QWORD *)pv + 25) = CreateThreadpoolTimer(
                                   CMiracastBannerExperienceManager::s_DestroyTimerCallback,
                                   pv,
                                   0LL);
          *((_QWORD *)pv + 26) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_PinnedTimerCallback, pv, 0LL);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xEu,
              (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
          }
          v3 = 0;
          goto LABEL_33;
        }
        v6 = 224LL;
      }
      else
      {
        v6 = 223LL;
      }
    }
    else
    {
      v6 = 222LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
LABEL_33:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return v3;
  }
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.MiracastBanner",
    0x30u,
    0x2Fu);
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v2 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)pv + 40,
         (struct IWeakReferenceSource *)((unsigned __int64)(pv + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)pv >> 64)),
         *((struct IServiceProvider **)pv + 10),
         v12,
         v14);
  v3 = v2;
  v12 = 0LL;
  v14 = 0LL;
  if ( v2 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
    }
    pv[128] = 1;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD4,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
