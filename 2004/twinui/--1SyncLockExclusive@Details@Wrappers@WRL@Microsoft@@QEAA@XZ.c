/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010E0B8
 * Callers:
 *     _CImmersiveMonitorNotificationServiceProxy::Unregister_::_1_::dtor$0 @ 0x1800D7472 (_CImmersiveMonitorNotificationServiceProxy--Unregister_--_1_--dtor$0.c)
 *     _CImmersiveMonitorNotificationServiceProxy::Register_::_1_::dtor$0 @ 0x1800D7490 (_CImmersiveMonitorNotificationServiceProxy--Register_--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509____::_1_::dtor$0 @ 0x1801D24E2 (_DragViewEventSource--_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_11379aa161f8abfdc70395eedd92b15c____::_1_::dtor$0 @ 0x1801D25AD (_DragViewEventSource--_CallHandler__lambda_11379aa161f8abfdc70395eedd92b15c____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3____::_1_::dtor$0 @ 0x1801D2676 (_DragViewEventSource--_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec____::_1_::dtor$0 @ 0x1801D2745 (_DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29____::_1_::dtor$0 @ 0x1801D280E (_DragViewEventSource--_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a____::_1_::dtor$0 @ 0x1801D28EB (_DragViewEventSource--_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a____--_1_--dtor$0.c)
 *     _DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c____::_1_::dtor$0 @ 0x1801D29BA (_DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c____--_1_--dtor$0.c)
 *     __lambda_a599919913ea41add5360341e7ea089a_::operator()_::_1_::dtor$0 @ 0x1801D31CC (__lambda_a599919913ea41add5360341e7ea089a_--operator()_--_1_--dtor$0.c)
 *     __lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()_::_1_::dtor$0 @ 0x1801D3280 (__lambda_dc447429de0423c7f3c3dcce435d3ea9_--operator()_--_1_--dtor$0.c)
 *     __lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator()_::_1_::dtor$0 @ 0x1801D3348 (__lambda_ecbdaf1880e4f9b43e5801f9f85398d9_--operator()_--_1_--dtor$0.c)
 *     _DragViewTracker::BeginOperation_::_1_::dtor$1 @ 0x1801D36D7 (_DragViewTracker--BeginOperation_--_1_--dtor$1.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$1 @ 0x1801D384C (_DragViewTracker--CreateOperation_--_1_--dtor$1.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$1 @ 0x1801D4FD6 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$1.c)
 *     _CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1801E5F9B (_CShellExperienceManagerFactory--UnsubscribeFromServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1802AA0F9 (_CImmersiveMonitorNotificationServiceProxy--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _InkWorkspaceHostedAppsManager::SetThumbnail_::_1_::dtor$1 @ 0x1802D8BD4 (_InkWorkspaceHostedAppsManager--SetThumbnail_--_1_--dtor$1.c)
 *     _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::dtor$1 @ 0x1802EF539 (_wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____--_1_--dtor$1.c)
 *     _wil::details::functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___::Run_::_1_::dtor$0 @ 0x1802F25E9 (_wil--details--functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___--Run_--_1_--dtor.c)
 *     _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$4 @ 0x180407FB9 (_SplashScreen--CSplashScreenDCompVisual--BeginLoadVisual_--_1_--dtor$4.c)
 *     _SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual_::_1_::dtor$1 @ 0x180408183 (_SplashScreen--CSplashScreenDCompVisual--CompleteLoadVisual_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
