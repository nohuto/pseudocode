/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208BE0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004F190 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A054 (-_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802277C0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022784C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMiracastBannerExperienceManager::Initialize(char *pv)
{
  const struct _TlgProvider_t *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // r8d
  __int64 v7; // rdx
  const wchar_t *Reserved1; // rsi
  __int64 v9; // rax
  const WCHAR *v11[2]; // [rsp+38h] [rbp-19h] BYREF
  HSTRING_HEADER v12; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v13; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  HSTRING v15; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = (const WCHAR *)-2LL;
  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)pv,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD6C0, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)pv + 9, (__int64)pv);
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.MiracastBanner",
    0x30u,
    0x2Fu);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v3 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)pv + 46,
         (struct IWeakReferenceSource *)((unsigned __int64)(pv + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)pv >> 64)),
         *((struct IServiceProvider **)pv + 10),
         v13,
         v15);
  v4 = v3;
  v13 = 0LL;
  v15 = 0LL;
  if ( v3 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_5799f5a0bef3333e9cf0e006772ec935_Traceguids);
    }
    CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry((CMiracastBannerExperienceManager *)pv);
    memset(&v12, 0, sizeof(v12));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v12,
           (__int64)L"%s",
           L"Windows.Internal.ShellExperience.MiracastBanner");
    v4 = v5;
    if ( v5 >= 0 )
    {
      Reserved1 = (const wchar_t *)v12.Reserved.Reserved1;
      v11[0] = (const WCHAR *)v12.Reserved.Reserved1;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v11, v6);
      v5 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(pv + 368), *(HSTRING *)(v9 + 24));
      v4 = v5;
      v15 = 0LL;
      if ( v5 >= 0 )
      {
        v5 = CSingleViewShellExperience::Show(pv + 368, 0LL);
        v4 = v5;
        if ( v5 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBu,
              (__int64)&WPP_5799f5a0bef3333e9cf0e006772ec935_Traceguids,
              Reserved1);
          }
          *((_QWORD *)pv + 27) = CreateThreadpoolTimer(
                                   CMiracastBannerExperienceManager::s_DestroyTimerCallback,
                                   pv,
                                   0LL);
          *((_QWORD *)pv + 28) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_PinnedTimerCallback, pv, 0LL);
          v4 = 0;
          goto LABEL_21;
        }
        v7 = 286LL;
      }
      else
      {
        v7 = 285LL;
      }
    }
    else
    {
      v7 = 284LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x115,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
