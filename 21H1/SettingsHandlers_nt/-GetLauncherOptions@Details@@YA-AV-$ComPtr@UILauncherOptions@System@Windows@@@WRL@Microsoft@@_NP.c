/*
 * XREFs of ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NPEBG@Z @ 0x18008E440
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x18008E710 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008E38C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Details::GetLauncherOptions(__int64 *a1)
{
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  _QWORD *v6; // rbx
  PVOID Reserved1; // rdx
  int v8; // eax
  _QWORD *v9; // rcx
  _QWORD *v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  __int64 *v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = -2LL;
  v14 = a1;
  v15 = 0LL;
  *a1 = 0LL;
  v12 = 1;
  if ( WindowsCreateStringReference(L"Windows.System.LauncherOptions", 0x1Eu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
         (__int64)string,
         a1);
  v3 = retaddr;
  if ( v2 < 0 )
    goto LABEL_10;
  v11 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))*a1)(
         *a1,
         &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
         &v11);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x2D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x18008E5B5LL);
  }
  v6 = v11;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (HSTRING_HEADER *)&string,
                (const WCHAR **)off_1802888E8)[1].Reserved.Reserved1;
  v8 = (*(__int64 (__fastcall **)(_QWORD *, PVOID))(*v6 + 56LL))(v6, Reserved1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v8);
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v3,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v9 + 16LL))(v9, *v9);
  }
  return a1;
}
