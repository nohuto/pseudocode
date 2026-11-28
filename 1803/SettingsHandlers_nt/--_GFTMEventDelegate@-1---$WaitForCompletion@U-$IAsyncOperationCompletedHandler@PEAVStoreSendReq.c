/*
 * XREFs of ??_GFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStoreSendRequestResult@Store@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x180056920
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18008FC8C (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

char *__fastcall `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Services::Store::StoreSendRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Services::Store::StoreSendRequestResult *>>'::`2'::FTMEventDelegate::`scalar deleting destructor'(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_1802872C8;
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Services::Store::StoreSendRequestResult *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CloseHandle(*((HANDLE *)a1 + 7));
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
