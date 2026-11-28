/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180206360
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
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     WPP_SF_dS @ 0x1802073E8 (WPP_SF_dS_ea_1802073E8.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802277C0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022784C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        struct _GUID *a2,
        UINT32 a3,
        __int64 a4)
{
  const struct _TlgProvider_t *v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  char v11; // al
  int v12; // eax
  unsigned int v13; // r8d
  const wchar_t *Reserved1; // r14
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  int v18; // edx
  UINT32 cData[2]; // [rsp+28h] [rbp-89h]
  const WCHAR *v21[2]; // [rsp+38h] [rbp-79h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-69h] BYREF
  HSTRING v23; // [rsp+60h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-49h] BYREF
  HSTRING v25; // [rsp+80h] [rbp-31h]
  OLECHAR sz[40]; // [rsp+88h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v21[1] = (const WCHAR *)-2LL;
  v8 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v8 > 5u )
    TlgWrite(v8, &unk_1804FCFEB, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 7, (__int64)this);
  v9 = 0;
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_17:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)0x80004005LL);
        return v9;
      }
      memset(&v22, 0, sizeof(v22));
      cData[0] = a3;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v22,
              (__int64)L"%s %s %d",
              L"Windows.Internal.ShellExperience.DevicePicker",
              sz,
              *(_QWORD *)cData);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_36;
      }
      Reserved1 = (const wchar_t *)v22.Reserved.Reserved1;
      v21[0] = (const WCHAR *)v22.Reserved.Reserved1;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v21, v13);
      v16 = CSingleViewShellExperience::SetArgs(
              (CDevicePickerExperienceManager *)((char *)this + 160),
              *(HSTRING *)(v15 + 24));
      v9 = v16;
      v25 = 0LL;
      if ( v16 < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v18 = 14;
      }
      else
      {
        v16 = CSingleViewShellExperience::Show((char *)this + 160, 0LL);
        v9 = v16;
        if ( v16 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
              Reserved1);
          }
          goto LABEL_36;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_36:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          return v9;
        }
        v18 = 13;
      }
      WPP_SF_dS(v17[2], v18, (unsigned int)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v16, (__int64)Reserved1);
      goto LABEL_36;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids);
  }
  else
  {
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v22,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v10 = CSingleViewShellExperience::RuntimeClassInitialize(
            (HSTRING *)this + 20,
            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            *((struct IServiceProvider **)this + 8),
            v23,
            v25);
    v9 = v10;
    v23 = 0LL;
    v25 = 0LL;
    if ( v10 >= 0 )
    {
      v11 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
          v10);
      }
      v11 = 0;
    }
    *((_BYTE *)this + 156) = v11;
  }
  if ( (v9 & 0x80000000) == 0 )
    goto LABEL_17;
  return v9;
}
