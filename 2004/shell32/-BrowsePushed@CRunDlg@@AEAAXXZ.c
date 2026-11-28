/*
 * XREFs of ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18026931C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801017D0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1800EF3DC (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     EnableOKButtonFromID @ 0x180101F64 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180269114 (--0-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802691F4 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18026982C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18026AD00 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026AF34 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18026B7AC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18026BD2C (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v2; // rdi
  char *v3; // rbx
  int FileNameFromBrowsePszOnly; // ebx
  __int64 v5; // rdx
  HWND DlgItem; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void **v8; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  _BYTE v11[248]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Buffer[64]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+210h] [rbp+110h] BYREF

  v2 = (HWND)*((_QWORD *)this + 2);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment((char **)&pv, (CRunDlg *)((char *)this + 96));
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v8);
  v8 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)&v8,
    v3);
  if ( pv )
    CoTaskMemFree(pv);
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                v2,
                                String,
                                0x104u,
                                *((const unsigned __int16 **)this + 4),
                                L"exe",
                                0LL,
                                Buffer,
                                0);
  v5 = (unsigned int)FileNameFromBrowsePszOnly;
  if ( FileNameFromBrowsePszOnly == -2147023673 )
    v5 = 1LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v8, v5);
  if ( FileNameFromBrowsePszOnly >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    EnableOKButtonFromID(v2, 12298);
    DlgItem = GetDlgItem(v2, 1);
    SendMessageW(v2, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  v8 = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v8);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
}
