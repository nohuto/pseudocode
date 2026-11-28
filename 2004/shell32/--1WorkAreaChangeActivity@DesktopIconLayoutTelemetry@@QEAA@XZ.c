/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EED8
 * Callers:
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003EA80 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18003ED28 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800B0F18 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_8c094faa8d43fcfd4e1687c22c3f02de_::operator() @ 0x180127EB8 (_lambda_8c094faa8d43fcfd4e1687c22c3f02de_--operator().c)
 *     __lambda_8c094faa8d43fcfd4e1687c22c3f02de_::operator()_::_1_::dtor$0 @ 0x180127F47 (__lambda_8c094faa8d43fcfd4e1687c22c3f02de_--operator()_--_1_--dtor$0.c)
 *     _lambda_959a41b370885b793112d4ed7e10b194_::operator() @ 0x180127F5C (_lambda_959a41b370885b793112d4ed7e10b194_--operator().c)
 *     __lambda_959a41b370885b793112d4ed7e10b194_::operator()_::_1_::dtor$0 @ 0x180127FEB (__lambda_959a41b370885b793112d4ed7e10b194_--operator()_--_1_--dtor$0.c)
 *     _lambda_bd953adf2a48e90ebaf54daa422736f6_::operator() @ 0x1801283C4 (_lambda_bd953adf2a48e90ebaf54daa422736f6_--operator().c)
 *     __lambda_bd953adf2a48e90ebaf54daa422736f6_::operator()_::_1_::dtor$0 @ 0x1801284A2 (__lambda_bd953adf2a48e90ebaf54daa422736f6_--operator()_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x180139D72 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x18013B08A (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x18013B1A1 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x18013C073 (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x18042A66C (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003EF44 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003F194 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AA850 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B568C (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C6E68 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::details::shared_buffer::reset((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 280));
  wil::details::StoredCallContextInfo::ClearMessage((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 96));
  if ( *((_DWORD *)this + 14) == 1 )
  {
    *((_DWORD *)this + 14) = 2;
    v3 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           v2,
           _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(v3 + 8), (char *)this + 64);
  }
  *((_DWORD *)this + 14) = 3;
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 8));
}
