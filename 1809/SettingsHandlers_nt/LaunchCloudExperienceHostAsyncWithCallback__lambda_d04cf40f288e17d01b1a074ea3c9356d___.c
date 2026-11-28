/*
 * XREFs of LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d___ @ 0x18007052C
 * Callers:
 *     ?Invoke@CCloudClipboardAddPhone@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800735B0 (-Invoke@CCloudClipboardAddPhone@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N@Z @ 0x180038140 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64___lambda_54f2e465fac5a2582a879943b79af999___ @ 0x180070BB0 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--System--Laun.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback__lambda_d04cf40f288e17d01b1a074ea3c9356d_(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  char v5; // r9
  int AsyncOperation; // eax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v13) = a4;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  try
  {
    AsyncOperation = LaunchCloudExperienceHostAndGetAsyncOperation(
                       (__int64)L"ms-cxh://SETPHONEPAIRING?scenarioId=SwiftKeyCloudClipboard",
                       a2,
                       &v12,
                       v5);
    if ( AsyncOperation < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        124LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)AsyncOperation);
      JUMPOUT(0x1800705DCLL);
    }
    v7 = StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64___lambda_54f2e465fac5a2582a879943b79af999___(
           v12,
           &v13);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (unsigned int)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7,
        -2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x91,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           v9);
  }
  return result;
}
