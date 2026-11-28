/*
 * XREFs of ?FireProgressErrorPropagationPolicyFilter@?$ErrorPropagationPolicyTraits@$0?0@WRL@Microsoft@@SAJJPEAUIUnknown@@PEAX@Z @ 0x180141F40
 * Callers:
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJH@Z @ 0x180141D50 (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@_N@Foundation@Window.c)
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJH@Z @ 0x18015934C (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@W4LaunchUriStatus@Sy.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
        __int64 hrIn,
        IUnknown *handler,
        void *pfnBucketAssist)
{
  unsigned int v3; // edi
  int v5; // ebx
  int MatchingRestrictedErrorInfo; // esi
  Microsoft::WRL::ComPtr<IRestrictedErrorInfo> spError; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v5 = hrIn;
  if ( (_DWORD)hrIn == -2147417848
    || (_DWORD)hrIn == -2147023174
    || (_DWORD)hrIn == -1996357631
    || (_DWORD)hrIn == -2147418105
    || (_DWORD)hrIn == -2147418094 )
  {
    RoTransformError(hrIn, 0LL, 0LL);
    v5 = 0;
  }
  if ( (unsigned int)IsErrorPropagationEnabled() )
  {
    if ( v5 < 0 )
    {
      spError.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
      MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)v5, &spError);
      if ( MatchingRestrictedErrorInfo >= 0 )
        MatchingRestrictedErrorInfo = RoReportFailedDelegate(handler, spError.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
      if ( MatchingRestrictedErrorInfo < 0 )
        return (unsigned int)v5;
      return v3;
    }
  }
  else if ( v5 < 0 )
  {
    RoTransformError((unsigned int)v5, 0LL, 0LL);
    return v3;
  }
  return (unsigned int)v5;
}
