/*
 * XREFs of ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801F68EC
 * Callers:
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801FC634 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180014288 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1801F75E4 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x1801F7C10 (_anonymous_namespace_--GetExternalAppName.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v5; // bl
  _QWORD v7[3]; // [rsp+28h] [rbp-18h] BYREF
  struct IAboveLockActivationManager *v8; // [rsp+50h] [rbp+10h] BYREF
  int v9; // [rsp+58h] [rbp+18h] BYREF

  v5 = 0;
  if ( !*((_BYTE *)this + 432) )
    return 1;
  v9 = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_ABOVE_LOCK_APP_ACTIVE, (char *)&v8, &v9, a4) < 0
    || !(_BYTE)v8
    || !v9 )
  {
    return 1;
  }
  memset(v7, 0, sizeof(v7));
  if ( !(unsigned int)anonymous_namespace_::GetExternalAppName(v7) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)CPenWorkspaceExperienceManager::GetActivationManager(&v8) >= 0
      && (*(int (__fastcall **)(struct IAboveLockActivationManager *, _QWORD))(*(_QWORD *)v8 + 96LL))(v8, v7[0]) >= 0 )
    {
      v5 = *((_BYTE *)this + 608) == 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return v5;
}
