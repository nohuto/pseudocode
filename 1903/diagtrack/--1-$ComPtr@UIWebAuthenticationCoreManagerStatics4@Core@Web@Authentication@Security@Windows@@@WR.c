/*
 * XREFs of ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013D6C
 * Callers:
 *     _AwaitOperationResult_Windows::Security::Credentials::WebAccountProvider___Windows::Security::Credentials::IWebAccountProvider__::_1_::dtor$0 @ 0x180013AE2 (_AwaitOperationResult_Windows--Security--Credentials--WebAccountProvider___Windows--Security--Cr.c)
 *     _AwaitOperationResult_Windows::Security::Authentication::Web::Core::WebTokenRequestResult___Windows::Security::Authentication::Web::Core::IWebTokenRequestResult__::_1_::dtor$0 @ 0x180013B9A (_AwaitOperationResult_Windows--Security--Authentication--Web--Core--WebTokenRequestResult___Wind.c)
 *     _GetAadDeviceToken_::_1_::dtor$0 @ 0x1800147F4 (_GetAadDeviceToken_--_1_--dtor$0.c)
 *     _GetAadDeviceToken_::_1_::dtor$1 @ 0x180014800 (_GetAadDeviceToken_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$2 @ 0x18001480C (_GetAadDeviceToken_--_1_--dtor$2.c)
 *     _GetAadDeviceToken_::_1_::dtor$4 @ 0x180014824 (_GetAadDeviceToken_--_1_--dtor$4.c)
 *     _GetAadDeviceToken_::_1_::dtor$5 @ 0x180014830 (_GetAadDeviceToken_--_1_--dtor$5.c)
 *     _GetAadDeviceToken_::_1_::dtor$6 @ 0x18001483C (_GetAadDeviceToken_--_1_--dtor$6.c)
 *     _GetAadDeviceToken_::_1_::dtor$7 @ 0x180014848 (_GetAadDeviceToken_--_1_--dtor$7.c)
 *     _GetAadDeviceToken_::_1_::dtor$20 @ 0x1800148CC (_GetAadDeviceToken_--_1_--dtor$20.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x1800148D8 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x1800148E4 (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x1801E5D36 (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x1801E5D42 (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x1801E6275 (_UtilGetRingName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(a1);
}
