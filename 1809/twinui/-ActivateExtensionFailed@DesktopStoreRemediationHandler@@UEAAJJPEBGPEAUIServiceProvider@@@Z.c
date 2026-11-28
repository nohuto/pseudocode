/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1800FDF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x1800FE678 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x1800FEF18 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180107C00 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803EE5D0 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r14d
  __int64 v12; // rbx
  int v13; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-2Ch] BYREF
  enum PackageOrigin v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-24h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v26; // [rsp+98h] [rbp+38h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a4->QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_30;
  }
  v19 = PackageOrigin_Unknown;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, &v17);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 282LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 32LL))(v22, &v18);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 283LL;
    goto LABEL_17;
  }
  v11 = v18;
  v12 = v22;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, &pv);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 285LL;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v22 + 64LL))(v22, &v24);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 286LL;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 48LL))(v22, &v21);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 287LL;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 80LL))(v22, &v20);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 288LL;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 88LL))(v22, &v26);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 289LL;
    goto LABEL_17;
  }
  if ( (v17 & 0x10003) == 0 && v26 && (v17 & 0x80000) == 0 )
  {
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
      || a2 == -2147023636
      || a2 == -2144927149 )
    {
      v15 = MaybeShowActivationErrorPopupIfCritical(a2, v11, a3, v20);
      v8 = v15;
      if ( v15 < 0 && ShouldLaunchStoreForError(v15) )
        v8 = LaunchStoreForError(v16, (const unsigned __int16 *)pv, a3, v21, (enum PackageOrigin)&v19, v24);
      goto LABEL_28;
    }
    if ( a2 == -2147009284 )
    {
      v13 = AttemptStoreRepairAsync();
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x138,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  v8 = a2;
LABEL_28:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v8;
}
