/*
 * XREFs of ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1802FAB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180099B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029D790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_18029D790.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x1802F3C30 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x1802F3CAC (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x1802F8EB4 (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x1802F903C (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x1802F909C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802F96DC (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEv.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIBase::OnSaveFileRequested(CFileSavePickerUIBase *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 *v4; // rax
  int v5; // r8d
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v12[3]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  _BYTE v15[32]; // [rsp+60h] [rbp-20h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v16; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+28h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v18; // [rsp+B0h] [rbp+30h] BYREF

  Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>((__int64 *)&v16, (__int64 *)this + 3);
  v2 = (__int64)v16;
  if ( v16 )
  {
    v18 = v16;
    v4 = Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(&v17, &v18);
    v6 = (struct Windows::Storage::Pickers::Provider::ITargetFileRequest *)*v4;
    v18 = (struct Windows::Storage::Pickers::Provider::ITargetFileRequest *)*v4;
    *v4 = 0LL;
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(v7);
    }
    if ( v6 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>(
        (__int64)v12,
        (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 1,
        v5);
      lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
        (__int64)v13,
        (__int64)v12,
        (__int64 *)&v16);
      v8 = (__int64 *)lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
                        (__int64)v15,
                        (__int64)v13);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
             v8,
             (IUnknown *)v6,
             v9);
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v2 = (__int64)v16;
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v2 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v2);
  }
  return v3;
}
