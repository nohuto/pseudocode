/*
 * XREFs of CoCreateInstanceAsSystem @ 0x18046087C
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180439FA4 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18045F6DC (--0-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18045F7C4 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18045FEB0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180460008 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     CoCreateCOMTaskServerObject @ 0x180460690 (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(const _GUID *ppv, const _GUID *clsid, void **riid)
{
  const wchar_t *v4; // rdx
  const _GUID *v5; // rcx
  wchar_t *v6; // r8
  unsigned int v7; // r9d
  HRESULT COMTaskServerObject; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  HRESULT v11; // edx
  HRESULT v12; // edi
  const _GUID *v14; // [rsp+20h] [rbp-178h]
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy> factory; // [rsp+30h] [rbp-168h] BYREF
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  *riid = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    (const char *)clsid,
    (bool)riid);
  activity.__vftable = (CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem_vtbl *)CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity(&activity);
  factory.m_ptr = 0LL;
  COMTaskServerObject = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v14, (void **)&factory.m_ptr);
  v9 = COMTaskServerObject;
  if ( COMTaskServerObject >= 0 )
  {
    v10 = factory.m_ptr->CreateObject(
            factory.m_ptr,
            &CLSID_ImageSanitizationBroker,
            0LL,
            &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
            riid);
    v9 = -2147024891;
    v12 = v10;
    if ( v10 != -2147024891 )
    {
      if ( v10 >= 0 )
      {
        wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &activity,
          v11);
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x83u, "shell\\lib\\comtaskserverutil.cpp", v10);
        v9 = v12;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Fu, "shell\\lib\\comtaskserverutil.cpp", COMTaskServerObject);
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&factory);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem(&activity);
  return v9;
}
