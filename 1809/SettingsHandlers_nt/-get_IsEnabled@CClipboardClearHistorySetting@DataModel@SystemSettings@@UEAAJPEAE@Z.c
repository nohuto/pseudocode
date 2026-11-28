/*
 * XREFs of ?get_IsEnabled@CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800701B0 (--$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled(
        SystemSettings::DataModel::CClipboardClearHistorySetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rdi
  int v3; // eax
  unsigned int v4; // esi
  __int64 v6; // rcx
  int ActivationFactory; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  int v17; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int8 *v18; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v19[1] = -2LL;
  v2 = a2;
  v18 = a2;
  *a2 = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    try
    {
      wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer>((__int64)&v16);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v16 + 104LL))(v16, 0LL, &v17);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x2EA,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        "Failed to get GetHistoryItemCount.",
        v15);
      v2 = v18;
      goto LABEL_35;
    }
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v3,
        v16);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v16);
      return v4;
    }
    if ( v17 )
      *v2 = 1;
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v16);
LABEL_35:
    try
    {
      v16 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.DataTransfer.Clipboard",
        0x30u,
        0x2Fu);
      v6 = v16;
      v16 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      ActivationFactory = RoGetActivationFactory(v21, &GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70, &v16);
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          752LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
          (const char *)(unsigned int)ActivationFactory);
      }
      else
      {
        v18 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 **))(*(_QWORD *)v16 + 48LL))(v16, &v18);
        v9 = retaddr;
        if ( v8 >= 0 )
        {
          v19[0] = 0LL;
          v10 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD *))(*(_QWORD *)v18 + 72LL))(v18, v19);
          v11 = retaddr;
          if ( v10 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v19[0] + 56LL))(v19[0], &v17);
            v13 = retaddr;
            if ( v12 >= 0 )
            {
              if ( v17 )
                *v2 = 1;
              if ( v19[0] )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
              if ( v18 )
                (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v18 + 16LL))(v18);
              wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v16);
              return 0LL;
            }
LABEL_25:
            wil::details::in1diag3::Throw_Hr(
              v13,
              758LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
              (const char *)(unsigned int)v12);
            JUMPOUT(0x180074DE6LL);
          }
LABEL_24:
          wil::details::in1diag3::Throw_Hr(
            v11,
            756LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_25;
        }
      }
      wil::details::in1diag3::Throw_Hr(
        v9,
        754LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_24;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x2FC,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        "Failed to get the number of clipboard's available formats.",
        v14);
    }
  }
  return 0LL;
}
