/*
 * XREFs of ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802B6678
 * Callers:
 *     _lambda_bba145ca362724f8f401d10b353667cd_::operator() @ 0x1802AC9CC (_lambda_bba145ca362724f8f401d10b353667cd_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::Run @ 0x1802B17D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___--Run.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802B5770 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802B6E18 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802B8B18 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x1802A8FF0 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_4c5c3ef782b3b71fb4bf95f643b74381___ @ 0x1802AA294 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows--.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v4; // edx
  APTTYPE v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  void *v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  void *v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = a3;
  v13 = a1;
  v10[1] = (void *)-2LL;
  v10[0] = 0LL;
  LODWORD(v15) = *(_DWORD *)(a2 + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  v11[0] = a2 + 32;
  v11[1] = &v14;
  v11[2] = &v15;
  v6 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_4c5c3ef782b3b71fb4bf95f643b74381___(
         v5,
         v4,
         v10,
         (__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2109LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  v15 = v10[0];
  v6 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncInvokeAll<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>(
         *(PVOID *)(a2 + 64),
         &v13,
         (__int64 *)&v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2110LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v7;
}
