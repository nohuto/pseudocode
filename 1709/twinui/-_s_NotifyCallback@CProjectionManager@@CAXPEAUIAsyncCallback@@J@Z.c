/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x180393580
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18038DF40 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180390B90 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x18038ABDC (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     ??$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@Z @ 0x18038C410 (--$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$.c)
 */

void __fastcall CProjectionManager::_s_NotifyCallback(IAsyncCallback *pCallback, HRESULT hrInvoke)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rcx
  Windows::Internal::TaskApartment v6; // ecx
  CProjectionManager::_s_NotifyCallback::__l5::<lambda_f756e01e7e230c4556bf0b0f9f9f1ed9> fnNotify; // [rsp+20h] [rbp-10h] BYREF
  IAsyncCallback *v8; // [rsp+50h] [rbp+20h] BYREF
  HRESULT v9; // [rsp+58h] [rbp+28h] BYREF
  CMarshaledInterface spCallback; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v11; // [rsp+68h] [rbp+38h] BYREF

  v9 = hrInvoke;
  v8 = pCallback;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83],IAsyncCallback * &,long &>(
    (const unsigned __int16 (*)[83])pCallback,
    &v8,
    &v9);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spCallback);
  ptr = spCallback._spMarshal.ptr_;
  LODWORD(v8) = 2;
  v11 = pCallback;
  if ( spCallback._spMarshal.ptr_ )
  {
    spCallback._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
    v5 = spCallback._spMarshal.ptr_;
    if ( spCallback._spMarshal.ptr_ )
    {
      spCallback._spMarshal.ptr_ = 0LL;
      v5->Release(v5);
    }
  }
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &spCallback._spMarshal.ptr_,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &v11,
              (MARSHAL_KIND *)&v8) >= 0 )
  {
    CMarshaledInterface::CMarshaledInterface(&fnNotify.spCallback, &spCallback);
    fnNotify.hrInvoke = hrInvoke;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(v6, &fnNotify);
    CMarshaledInterface::~CMarshaledInterface(&fnNotify.spCallback);
  }
  CMarshaledInterface::~CMarshaledInterface(&spCallback);
}
