/*
 * XREFs of ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x180090080
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180090B10 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLaunchUri@Details@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x18008FB70 (-GetLaunchUri@Details@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG@.c)
 *     ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NPEBG@Z @ 0x18008FDB0 (-GetLauncherOptions@Details@@YA-AV-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NP.c)
 *     ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x18008FF2C (-GetLauncherInternal@Details@@YA-AV-$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@W.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LaunchCloudExperienceHostAndGetAsyncOperation(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        char a4,
        __int64 a5)
{
  int v7; // eax
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h]

  LOBYTE(v16) = a4;
  v14 = a1;
  *a3 = 0LL;
  try
  {
    Details::GetLaunchUri((const WCHAR *)&a5);
    Details::GetLauncherOptions(&v15);
    Details::GetLauncherInternal(&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v14 + 48LL))(
           v14,
           a5,
           v15,
           a2,
           a3);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7);
      JUMPOUT(0x180090175LL);
    }
    v9 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           v8);
  }
  return result;
}
