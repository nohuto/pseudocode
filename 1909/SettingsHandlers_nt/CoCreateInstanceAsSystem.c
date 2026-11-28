/*
 * XREFs of CoCreateInstanceAsSystem @ 0x1801DC9C4
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DBF70 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180162BC0 (-SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801783A0 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180039E04 (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     ??$Start@$$V@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@SA?AV01@XZ @ 0x1800879CC (--$Start@$$V@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@SA-AV01@XZ.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180087B3C (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?Stop@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXJ@Z @ 0x180088460 (-Stop@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x1801DC84C (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  wil::details *v7; // r8
  __int64 v8; // r9
  int COMTaskServerObject; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // edi
  int v14; // [rsp+20h] [rbp-178h]
  __int64 v15[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v16[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *a3 = 0LL;
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::Start<>((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v16);
  v15[0] = 0LL;
  v4 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(v15);
  COMTaskServerObject = CoCreateCOMTaskServerObject(v6, v5, v7, v8, v14, (LPVOID *)v4);
  v10 = COMTaskServerObject;
  if ( COMTaskServerObject >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v15[0] + 24LL))(
            v15[0],
            &CLSID_ImageSanitizationBroker,
            0LL,
            &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
            a3);
    v10 = -2147024891;
    v12 = v11;
    if ( v11 != -2147024891 )
    {
      if ( v11 >= 0 )
      {
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::Stop((__int64)v16);
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v11);
        v10 = v12;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      127LL,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)COMTaskServerObject);
  }
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v15);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v16);
  return v10;
}
