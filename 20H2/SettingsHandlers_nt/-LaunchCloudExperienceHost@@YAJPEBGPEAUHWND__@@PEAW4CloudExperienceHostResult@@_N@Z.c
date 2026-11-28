/*
 * XREFs of ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180090670
 * Callers:
 *     ?LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18008EC2C (-LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x18008FBE0 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800900A8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Fou.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x180090354 (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchCloudExperienceHost(
        const unsigned __int16 *a1,
        HWND a2,
        enum CloudExperienceHostResult *a3,
        char a4)
{
  int AsyncOperation; // eax
  HRESULT v6; // edx
  __int64 v7; // r8
  int (__fastcall ***v8)(__int64, GUID *, __int64 *); // rbx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  const char *v11; // r9
  const unsigned __int16 *v12; // rcx
  int (__fastcall ***v13)(__int64, GUID *, __int64 *); // rcx
  __int64 v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v17; // [rsp+50h] [rbp+8h] BYREF
  int (__fastcall ***v18)(__int64, GUID *, __int64 *); // [rsp+60h] [rbp+18h] BYREF
  int v19; // [rsp+68h] [rbp+20h]

  LOBYTE(v19) = a4;
  v17 = a1;
  try
  {
    *(_DWORD *)a3 = 1;
    v18 = 0LL;
    AsyncOperation = LaunchCloudExperienceHostAndGetAsyncOperation((__int64)a1, (unsigned int)a2, &v18, a4, v15);
    if ( AsyncOperation < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9C,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)AsyncOperation);
    }
    else
    {
      v17 = 0LL;
      v8 = v18;
      v9 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>>(
             v18,
             v6,
             v7);
      if ( v9 >= 0 )
        v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), const unsigned __int16 **))(*v8)[8])(
               v8,
               &v17);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        *(_DWORD *)a3 = Details::GetAppResult((__int64)v17);
        v12 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v13 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v13)[2])(v13);
        }
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x9E,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v9);
    JUMPOUT(0x18009076BLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           v11);
  }
  return 0LL;
}
