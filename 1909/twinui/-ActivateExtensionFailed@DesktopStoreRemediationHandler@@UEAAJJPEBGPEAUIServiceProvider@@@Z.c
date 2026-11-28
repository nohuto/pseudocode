/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801205B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003C994 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B9DF0 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180120E18 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180129B90 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180417B70 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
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
  unsigned int v13; // eax
  int v14; // eax
  int v16; // eax
  int v17; // ecx
  enum PackageOrigin bIgnoreCase; // [rsp+20h] [rbp-60h]
  char v19[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned __int16 *v23; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-20h] BYREF
  enum PackageOrigin v25; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned int v26; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char v29; // [rsp+B8h] [rbp+38h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a4->QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v25 = PackageOrigin_Unknown;
    v23 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 24LL))(v20, &v21);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 296LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
      goto LABEL_34;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 32LL))(v20, &v24);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 297LL;
      goto LABEL_19;
    }
    v11 = v24;
    v12 = v20;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v23,
      0LL);
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v12 + 40LL))(v12, &v23);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 299LL;
      goto LABEL_19;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v20 + 64LL))(v20, &v27);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 300LL;
      goto LABEL_19;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 48LL))(v20, &v22);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 301LL;
      goto LABEL_19;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 80LL))(v20, &v26);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 302LL;
      goto LABEL_19;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 88LL))(v20, &v29);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 303LL;
      goto LABEL_19;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 96LL))(v20, v19);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 304LL;
      goto LABEL_19;
    }
    if ( (v21 & 0x10003) == 0 && v29 && (v21 & 0x80000) == 0 )
    {
      if ( a2 == -2147024894 && v19[0] )
      {
        v13 = LaunchStoreForError(-2147024894, (const WCHAR *)v23, a3, v22, bIgnoreCase, v27, 1);
LABEL_38:
        v8 = v13;
        goto LABEL_33;
      }
      if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
        || a2 == -2147023636
        || a2 == -2144927149 )
      {
        v16 = MaybeShowActivationErrorPopupIfCritical(a2, v11, a3, v26);
        v8 = v16;
        if ( v16 >= 0 || !ShouldLaunchStoreForError(v16) )
          goto LABEL_33;
        v13 = LaunchStoreForError(v17, (const WCHAR *)v23, a3, v22, (enum PackageOrigin)&v25, v27, 0);
        goto LABEL_38;
      }
      if ( a2 == -2147009284 )
      {
        v14 = AttemptStoreRepairAsync();
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x150,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v14);
      }
    }
    v8 = a2;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11A,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_34:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v20);
  return v8;
}
