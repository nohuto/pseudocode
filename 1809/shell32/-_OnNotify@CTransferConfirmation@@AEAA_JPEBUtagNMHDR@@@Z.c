/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1803BAC7C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803B7F10 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a83387423606f8db23d84fc287a8b058___ @ 0x18011E78C (Windows--Internal--ComTaskPool--QueueTask__lambda_a83387423606f8db23d84fc287a8b058___.c)
 *     _lambda_a83387423606f8db23d84fc287a8b058_::__lambda_a83387423606f8db23d84fc287a8b058_ @ 0x18011E840 (_lambda_a83387423606f8db23d84fc287a8b058_--__lambda_a83387423606f8db23d84fc287a8b058_.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x1803B4278 (--$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1803BA128 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v4; // r9
  void *v5; // rbx
  int v6; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2->idFrom == 16779 && ((a2->code + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *((_QWORD *)this + 52) )
    {
      ppv[0] = *((LPVOID *)this + 52);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((LPCWSTR *)ppv);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        ppv,
        (char *)&a2[5].code,
        0xFFFFFFFFFFFFFFFFuLL);
      v5 = ppv[0];
      if ( ppv[0] )
      {
        ppv[0] = a2->hwndFrom;
        ppv[1] = v5;
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_a83387423606f8db23d84fc287a8b058___(
               (__int64)retaddr,
               ppv);
        lambda_a83387423606f8db23d84fc287a8b058_::__lambda_a83387423606f8db23d84fc287a8b058_((__int64)ppv);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x768,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v6);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(retaddr, 1881LL, (__int64)"shell\\shell32\\confirmationui.cpp", v4);
      }
    }
    else
    {
      ppv[0] = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
          ppv[0],
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      EndDialog(*((HWND *)this + 2), 7LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
    }
  }
  return 0LL;
}
