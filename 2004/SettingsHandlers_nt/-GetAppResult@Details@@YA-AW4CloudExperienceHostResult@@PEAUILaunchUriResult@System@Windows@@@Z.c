/*
 * XREFs of ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x1800907F4
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180090B10 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000E83C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008CBA4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Details::GetAppResult(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rdi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  const WCHAR **v14; // rsi
  HSTRING v15; // rbx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  HSTRING string2; // [rsp+28h] [rbp-58h] BYREF
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string1[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v29; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  string1[1] = (HSTRING)-2LL;
  v27 = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 56LL))(a1, &v27);
  v2 = retaddr;
  if ( v1 < 0 )
    goto LABEL_34;
  if ( !v27 )
    return 2LL;
  v26 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v27)(
         v27,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v26);
  v5 = retaddr;
  if ( v4 < 0 )
    goto LABEL_35;
  v23 = 0LL;
  v6 = v26;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_180289BD0);
  v8 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, v7[1].Reserved.Reserved1, &v23);
  v9 = retaddr;
  if ( v8 < 0 )
  {
LABEL_36:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x4D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v8);
    goto LABEL_37;
  }
  v25 = 0LL;
  v10 = (**v23)(v23, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v25);
  v11 = retaddr;
  if ( v10 < 0 )
  {
LABEL_37:
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x4F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v10);
    JUMPOUT(0x180090B08LL);
  }
  string1[0] = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 152LL))(v25, string1);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = 0;
  v14 = (const WCHAR **)off_180289BE0;
  while ( 1 )
  {
    v15 = 0LL;
    string2 = 0LL;
    if ( *v14 )
    {
      v16 = Windows::Internal::String::_InitializeHelper(&string2, *v14);
      v15 = string2;
    }
    else
    {
      v16 = -2147467261;
    }
    v17 = retaddr;
    if ( v16 < 0 )
      goto LABEL_33;
    LODWORD(string2) = 0;
    WindowsCompareStringOrdinal(string1[0], v15, (INT32 *)&string2);
    if ( !(_DWORD)string2 )
      break;
    if ( v15 )
      WindowsDeleteString(v15);
    ++v13;
    ++v14;
    if ( v13 >= 0xC )
    {
      v22 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)v22);
LABEL_33:
      wil::details::in1diag3::Throw_Hr(
        v17,
        (void *)0x57,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v16);
LABEL_34:
      wil::details::in1diag3::Throw_Hr(
        v2,
        (void *)0x40,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v1);
LABEL_35:
      wil::details::in1diag3::Throw_Hr(
        v5,
        (void *)0x49,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v4);
      goto LABEL_36;
    }
  }
  if ( v15 )
    WindowsDeleteString(v15);
  if ( string1[0] )
    WindowsDeleteString(string1[0]);
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v19)[2])(v19);
  }
  v20 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v21 + 16LL))(v21, *v21);
  }
  return v13;
}
