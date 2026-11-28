/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_______ptr64_Windows::Internal::ComTaskPoolHandler__lambda_3cce7875300cc03953ad4b21f2d487a7___ @ 0x180187284
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18018D8A0 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x180186EF4 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationComp.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_______ptr64_Windows::Internal::ComTaskPoolHandler__lambda_3cce7875300cc03953ad4b21f2d487a7___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation,
        TrustLevel lambda,
        const CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_3cce7875300cc03953ad4b21f2d487a7> *a4)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rbx
  TrustLevel v8; // r9d

  v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x38uLL, &std::nothrow);
  if ( v7 )
  {
    v7->ptr_ = (IAppLayoutItem *)Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_3cce7875300cc03953ad4b21f2d487a7____Windows::Internal::CHSTRINGResult_::_vftable_;
    v7[1].ptr_ = (IAppLayoutItem *)a4->capturedPackageFamilyName._value._psz;
    a4->capturedPackageFamilyName._value._psz = 0LL;
    v7[2].ptr_ = (IAppLayoutItem *)a4->hwndCallerApplication;
    v7[3].ptr_ = (IAppLayoutItem *)a4->spAppointmentToAdd.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7 + 3);
    *(Windows::Foundation::Rect *)&v7[4].ptr_ = a4->rectSelection;
    LODWORD(v7[6].ptr_) = a4->preferredPlacement;
  }
  else
  {
    v7 = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<String>",
           v8,
           (Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *)v7);
}
