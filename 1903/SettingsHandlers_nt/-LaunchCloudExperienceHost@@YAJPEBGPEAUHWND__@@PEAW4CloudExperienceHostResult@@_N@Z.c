/*
 * XREFs of ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x1800F6980
 * Callers:
 *     ?LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800F6AC4 (-LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N@Z @ 0x180047F78 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x1800549C0 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F5B1C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Fou.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x1800F6288 (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchCloudExperienceHost(
        const unsigned __int16 *a1,
        HWND a2,
        enum CloudExperienceHostResult *a3,
        char a4)
{
  unsigned int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  char v8; // r9
  int AsyncOperation; // eax
  __int64 v10; // rbx
  int v11; // edx
  __int64 v12; // r8
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  __int64 *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp+8h] BYREF
  __int64 v20; // [rsp+50h] [rbp+18h] BYREF
  int v21; // [rsp+58h] [rbp+20h]

  LOBYTE(v21) = a4;
  v19 = a1;
  v17[1] = (__int64 *)-2LL;
  v5 = (unsigned int)a2;
  *(_DWORD *)a3 = 1;
  v20 = 0LL;
  v17[0] = &v20;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(v17);
  try
  {
    AsyncOperation = LaunchCloudExperienceHostAndGetAsyncOperation(v7, v5, v6, v8);
    if ( AsyncOperation < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        156LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)AsyncOperation);
    }
    else
    {
      v19 = 0LL;
      v10 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v13 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>>(
              v10,
              v11,
              v12);
      if ( v13 >= 0 )
        v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v10 + 64LL))(v10, &v19);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
        *(_DWORD *)a3 = Details::GetAppResult((__int64)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      158LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v13);
    JUMPOUT(0x1800F6A70LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1,
                           (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           v15);
  }
  return result;
}
