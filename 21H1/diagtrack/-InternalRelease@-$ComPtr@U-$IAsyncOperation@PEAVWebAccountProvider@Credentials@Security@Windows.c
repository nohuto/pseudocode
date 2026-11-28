/*
 * XREFs of ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180069E00
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180068DCC (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801618EC (--1-$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WR.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x180181844 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x1801818F0 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Z @ 0x18018199C (--$MakeAndInitialize@U-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@.c)
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@@Z @ 0x180181A60 (--$MakeAndInitialize@U-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Secu.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x180182978 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
