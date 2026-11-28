/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180450268
 * Callers:
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800C3418 (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A830C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A888C (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A93AC (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x18044FB18 (_anonymous_namespace_--CreateScreenClipUri.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(__int64 *a1, const WCHAR **a2)
{
  int ScreenClipUri; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v15; // [rsp+38h] [rbp-9h] BYREF
  int v16[2]; // [rsp+40h] [rbp-1h] BYREF
  __int64 v17; // [rsp+48h] [rbp+7h] BYREF
  __int64 v18; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+58h] [rbp+17h] BYREF
  const WCHAR *v20[2]; // [rsp+60h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20[1] = (const WCHAR *)-2LL;
  v19 = 0LL;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1, (__int64)&v19);
  v4 = ScreenClipUri;
  if ( ScreenClipUri >= 0 )
  {
    v15 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.LauncherOptions",
      0x1Fu,
      0x1Eu);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(v22, &v15);
    v4 = v5;
    v22 = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_19;
    }
    v18 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(&v15, &v18);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v20[0] = *a2;
      v9 = v18;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v20, v7);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, *(_QWORD *)(v10 + 24));
      v4 = v6;
      v22 = 0LL;
      if ( v6 >= 0 )
      {
        v17 = 0LL;
        v22 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.System.Launcher",
          0x18u,
          0x17u);
        v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
                v22,
                &v17);
        v4 = v11;
        v22 = 0LL;
        if ( v11 >= 0 )
        {
          *(_QWORD *)v16 = 0LL;
          v12 = v17;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int *))(*(_QWORD *)v12 + 64LL))(
                  v12,
                  v19,
                  v15,
                  0LL,
                  v16);
          v4 = v13;
          if ( v13 >= 0 )
            v4 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x125,
              (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
              (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11F,
            (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_17;
      }
      v8 = 281LL;
    }
    else
    {
      v8 = 279LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v6);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)ScreenClipUri);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v4;
}
