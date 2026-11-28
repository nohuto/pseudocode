/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate::_scalar_deleting_destructor_ @ 0x180073B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800AF3EC (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

char *__fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_18024AEF0;
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CloseHandle(*((HANDLE *)a1 + 7));
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
