/*
 * XREFs of ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     wil::RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___ @ 0x18007032C (wil--RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___.c)
 *     ?Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800714B0 (-Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=2
__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        __int64 a2)
{
  char v2; // di
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::DataModel::CClipboardHistoryBoolSetting *v12; // [rsp+40h] [rbp+8h] BYREF
  char v13; // [rsp+48h] [rbp+10h]
  SystemSettings::DataModel::CClipboardHistoryBoolSetting *v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v12 = this;
  v2 = a2;
  *((_BYTE *)this + 209) = 1;
  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize(this);
  LOBYTE(a2) = v2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 56LL))(*((_QWORD *)this + 27), a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v4);
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v7,
      122LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
  if ( v2 )
  {
    *((_BYTE *)this + 209) = 0;
    return 0LL;
  }
  v5 = *((_QWORD *)this + 27);
  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel::CClipboardHistoryBoolSetting **))(*(_QWORD *)v5 + 48LL))(
         v5,
         0LL,
         &v12);
  v7 = retaddr;
  if ( v6 < 0 )
    goto LABEL_11;
  v14 = this;
  v8 = wil::RunWhenCompleteNoThrow_IUnknown__lambda_ae94b99d622b8c762981e99b33ad8fad___((__int64)v12, &v14);
  v9 = retaddr;
  if ( v8 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      v9,
      127LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v8);
    JUMPOUT(0x180071D4DLL);
  }
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v12);
  return 0LL;
}
