/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1802DB3F0
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1802D50D0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802D8958 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D22E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     ??$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@Z @ 0x1802D36DC (--$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$.c)
 */

void __fastcall CProjectionManager::_s_NotifyCallback(struct IAsyncCallback *a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-8h]
  struct IAsyncCallback *v7; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  struct IAsyncCallback *v10; // [rsp+68h] [rbp+38h] BYREF

  v8 = a2;
  v7 = a1;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83],IAsyncCallback * &,long &>((__int64)a1, &v7, &v8);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v9);
  LODWORD(v7) = 2;
  v10 = a1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &v9,
              (__int64)&GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &v10,
              (unsigned int *)&v7) >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v5, (const struct Microsoft::WRL::WeakRef *)&v9);
    v6 = a2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(
      v4,
      (const struct Microsoft::WRL::WeakRef *)&v5);
    Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&v5);
  }
  Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&v9);
}
