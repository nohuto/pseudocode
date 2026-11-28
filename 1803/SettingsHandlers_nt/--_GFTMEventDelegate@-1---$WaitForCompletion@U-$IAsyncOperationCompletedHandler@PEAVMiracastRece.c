/*
 * XREFs of ??_GFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x18005E610
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18008FC8C (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

char *__fastcall `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Streaming::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Streaming::Miracast::MiracastReceiverStatus *>>'::`2'::FTMEventDelegate::`scalar deleting destructor'(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_1802906C8;
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Streaming::Miracast::MiracastReceiverStatus *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CloseHandle(*((HANDLE *)a1 + 7));
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
