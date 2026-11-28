/*
 * XREFs of ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202AA0
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801FFF20 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202D84 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800FFC38 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180106B58 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801FDE0C (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180202C94 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18020DEE0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Show(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  const WCHAR *v16[4]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16[3] = (const WCHAR *)-2LL;
  v5 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v5 > 5u )
    TlgWrite(v5, &unk_1804E0786, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  if ( !CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(this, v4, v6, v7) )
  {
    v9 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                          v8,
                                          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v9 > 5u )
      TlgWrite(v9, &unk_1804E0807, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
    return 0LL;
  }
  if ( a2 && *a2 )
  {
    memset(v16, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v16,
            (char *)L"Windows.Internal.ShellExperience.PenWorkspace",
            0x2DuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1263LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      return v11;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v16,
            (char *)L" ",
            1uLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1264LL;
      goto LABEL_16;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            (__int64)v16,
            (__int64)a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1265LL;
      goto LABEL_16;
    }
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v16, v13);
    v10 = CSingleViewShellExperience::SetArgs(
            (CPenWorkspaceExperienceManager *)((char *)this + 120),
            (HSTRING)v14[1].Reserved.Reserved1);
    v11 = v10;
    v18 = 0LL;
    if ( v10 < 0 )
    {
      v12 = 1267LL;
      goto LABEL_16;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  *((_DWORD *)this + 141) = clock();
  *((_DWORD *)this + 139) = 1;
  CPenWorkspaceExperienceManager::ShowExperienceView(this);
  return 0LL;
}
