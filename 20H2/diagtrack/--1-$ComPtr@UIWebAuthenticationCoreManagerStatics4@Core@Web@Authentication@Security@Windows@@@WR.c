/*
 * XREFs of ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180152BBC
 * Callers:
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x1802AB8AB (_UtilGetRingName_--_1_--dtor$0.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x1802AB8BD (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _AwaitOperationResult_Windows::Security::Authentication::Web::Core::WebTokenRequestResult___Windows::Security::Authentication::Web::Core::IWebTokenRequestResult__::_1_::dtor$0 @ 0x1802BD9FC (_AwaitOperationResult_Windows--Security--Authentication--Web--Core--WebTokenRequestResult___Wind.c)
 *     _GetAadDeviceToken_::_1_::dtor$0 @ 0x1802BDB22 (_GetAadDeviceToken_--_1_--dtor$0.c)
 *     _GetAadDeviceToken_::_1_::dtor$1 @ 0x1802BDB34 (_GetAadDeviceToken_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$2 @ 0x1802BDB46 (_GetAadDeviceToken_--_1_--dtor$2.c)
 *     _GetAadDeviceToken_::_1_::dtor$4 @ 0x1802BDB6A (_GetAadDeviceToken_--_1_--dtor$4.c)
 *     _GetAadDeviceToken_::_1_::dtor$7 @ 0x1802BDB7C (_GetAadDeviceToken_--_1_--dtor$7.c)
 *     _GetAadDeviceToken_::_1_::dtor$20 @ 0x1802BDBC4 (_GetAadDeviceToken_--_1_--dtor$20.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x1802BDBD6 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x1802BDBE8 (_GetAadDeviceToken_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(a1);
}
