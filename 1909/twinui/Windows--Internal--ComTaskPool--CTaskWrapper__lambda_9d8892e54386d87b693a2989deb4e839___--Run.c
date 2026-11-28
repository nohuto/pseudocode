/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::Run @ 0x1803C3E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B56C4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C283C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803C37D8 (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::Run(
        HSTRING *a1)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v2; // rcx
  int v3; // eax
  LPVOID v4[11]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 7),
    (wil::ActivityThreadWatcher *)v4);
  v3 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
         v2,
         a1[4],
         a1[2]);
  if ( v3 >= 0 )
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)(a1 + 7));
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v4);
}
