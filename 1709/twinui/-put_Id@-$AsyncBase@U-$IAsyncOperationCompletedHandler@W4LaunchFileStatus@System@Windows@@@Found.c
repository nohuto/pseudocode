/*
 * XREFs of ?put_Id@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UEAAJI@Z @ 0x18018F3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::put_Id(
        Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *this,
        unsigned int id)
{
  volatile Microsoft::WRL::Details::AsyncStatusInternal currentStatus; // ecx
  Microsoft::WRL::Details::AsyncStatusInternal current; // [rsp+20h] [rbp-28h] BYREF
  wchar_t pszParamName[6]; // [rsp+24h] [rbp-24h] BYREF

  if ( id )
  {
    this->id_ = id;
    currentStatus = this->currentStatus_;
    current = _Undefined;
    _InterlockedCompareExchange((volatile signed __int32 *)&current, currentStatus, -2);
    if ( current == _Created )
    {
      return 0LL;
    }
    else
    {
      RoOriginateError(2147483662LL, 0LL);
      return 2147483662LL;
    }
  }
  else
  {
    wcscpy(pszParamName, L"id");
    RoOriginateErrorW(2147942487LL, 2LL, pszParamName);
    return 2147942487LL;
  }
}
