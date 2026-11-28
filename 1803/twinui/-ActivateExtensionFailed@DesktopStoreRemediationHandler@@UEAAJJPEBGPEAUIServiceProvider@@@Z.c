/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180016A70
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180016C64 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180016C84 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x1800A9C40 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1800B1F54 (-AttemptStoreRepairAsync@@YAJXZ.c)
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
  unsigned int v10; // r14d
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ecx
  __int64 v15; // rdx
  int v16; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  int bIgnoreCasea; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-2Ch] BYREF
  enum PackageOrigin v21; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-24h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v28; // [rsp+98h] [rbp+38h] BYREF

  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a4->QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v24);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v7,
      bIgnoreCase);
    goto LABEL_18;
  }
  v21 = PackageOrigin_Unknown;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v19);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 282LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9,
      bIgnoreCase);
    goto LABEL_16;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 32LL))(v24, &v20);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 283LL;
    goto LABEL_28;
  }
  v10 = v20;
  v11 = v24;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, &pv);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 285LL;
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v24 + 64LL))(v24, &v26);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 286LL;
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 48LL))(v24, &v23);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 287LL;
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 80LL))(v24, &v22);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 288LL;
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 88LL))(v24, &v28);
  v8 = v9;
  if ( v9 < 0 )
  {
    v15 = 289LL;
    goto LABEL_28;
  }
  if ( (v19 & 0x10003) == 0 && v28 && (v19 & 0x80000) == 0 )
  {
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
      || a2 == -2147023636
      || a2 == -2144927149 )
    {
      v12 = MaybeShowActivationErrorPopupIfCritical(a2, v10, a3, v22);
      v8 = v12;
      if ( v12 < 0 && ShouldLaunchStoreForError(v12) )
        v8 = LaunchStoreForError(v13, (const unsigned __int16 *)pv, a3, v23, (enum PackageOrigin)&v21, v26);
      goto LABEL_16;
    }
    if ( a2 == -2147009284 )
    {
      v16 = AttemptStoreRepairAsync();
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x138,
          (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v16,
          bIgnoreCasea);
    }
  }
  v8 = a2;
LABEL_16:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v8;
}
