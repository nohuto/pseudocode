/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60___::Run @ 0x1803F5F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F4B18 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803F58FC (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9513e34695bf8b4ba253fdef247e2b60___::Run(
        __int64 a1)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v2; // rcx
  HRESULT v3; // eax
  HRESULT v4; // edx
  wil::ActivityThreadWatcher result; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 56),
    &result);
  v3 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
         v2,
         *(HSTRING__ **)(a1 + 32),
         *(HSTRING__ **)(a1 + 16));
  if ( v3 >= 0 )
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 56),
      v4);
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Du,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&result);
}
