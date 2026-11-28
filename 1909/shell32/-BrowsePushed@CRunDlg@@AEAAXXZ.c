/*
 * XREFs of ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180242B2C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F4EC0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180090688 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     EnableOKButtonFromID @ 0x1800F56A4 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802429A4 (--0-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180242A84 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180243010 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x180244590 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180244848 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180245338 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802458BC (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v1; // rdi
  char *v3; // rbx
  unsigned int FileNameFromBrowsePszOnly; // eax
  __int64 v5; // rdx
  int v6; // ebx
  HWND DlgItem; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void **v9; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v11; // [rsp+70h] [rbp-90h]
  _BYTE v12[248]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v13[16]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Buffer[64]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+210h] [rbp+110h] BYREF

  v1 = (HWND)*((_QWORD *)this + 2);
  GetDlgItemTextW(v1, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment((char **)&pv, (CRunDlg *)((char *)this + 96));
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v9);
  v9 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)&v9,
    v3);
  if ( pv )
    CoTaskMemFree(pv);
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                v1,
                                String,
                                0x104u,
                                *((const unsigned __int16 **)this + 4),
                                L"exe",
                                0LL,
                                Buffer,
                                0);
  v5 = FileNameFromBrowsePszOnly;
  if ( FileNameFromBrowsePszOnly == -2147023673 )
    v5 = 1LL;
  v6 = FileNameFromBrowsePszOnly;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v9, v5);
  if ( v6 >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v1, 12298, String);
    EnableOKButtonFromID(v1, 12298);
    DlgItem = GetDlgItem(v1, 1);
    SendMessageW(v1, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  v9 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v9);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v13);
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
}
