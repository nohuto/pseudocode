/*
 * XREFs of ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001CEF0
 * Callers:
 *     _AwaitOperationResult_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider__::_1_::dtor$0 @ 0x18001CC66 (_AwaitOperationResult_Windows--Security--Credentials--WebAccountProvider_____ptr64_Windows--Secu.c)
 *     _AwaitOperationResult_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64_Windows::Security::Authentication::Web::Core::IWebTokenRequestResult__::_1_::dtor$0 @ 0x18001CD1E (_AwaitOperationResult_Windows--Security--Authentication--Web--Core--WebTokenRequestResult_____pt.c)
 *     _GetAadDeviceToken_::_1_::dtor$0 @ 0x18001D780 (_GetAadDeviceToken_--_1_--dtor$0.c)
 *     _GetAadDeviceToken_::_1_::dtor$1 @ 0x18001D78C (_GetAadDeviceToken_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$2 @ 0x18001D798 (_GetAadDeviceToken_--_1_--dtor$2.c)
 *     _GetAadDeviceToken_::_1_::dtor$4 @ 0x18001D7B0 (_GetAadDeviceToken_--_1_--dtor$4.c)
 *     _GetAadDeviceToken_::_1_::dtor$5 @ 0x18001D7BC (_GetAadDeviceToken_--_1_--dtor$5.c)
 *     _GetAadDeviceToken_::_1_::dtor$6 @ 0x18001D7C8 (_GetAadDeviceToken_--_1_--dtor$6.c)
 *     _GetAadDeviceToken_::_1_::dtor$7 @ 0x18001D7D4 (_GetAadDeviceToken_--_1_--dtor$7.c)
 *     _GetAadDeviceToken_::_1_::dtor$20 @ 0x18001D858 (_GetAadDeviceToken_--_1_--dtor$20.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x18001D864 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x18001D870 (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x1801DB836 (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x1801DB842 (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x1801DBD75 (_UtilGetRingName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(a1);
}
