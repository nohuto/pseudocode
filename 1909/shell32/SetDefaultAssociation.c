/*
 * XREFs of SetDefaultAssociation @ 0x1804FC600
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180110E38 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 *     SetDefaultAssociationForAssocHandler @ 0x1804FCB10 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     UserAssocSet @ 0x180069B28 (UserAssocSet.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D8740 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D8B68 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F6CF8 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FAE50 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1804FBD48 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1804FBDD8 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1804FC094 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1804FC198 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall SetDefaultAssociation(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3, char a4)
{
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  LPVOID v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  LPVOID v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rdx
  LPVOID v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int16 *v25; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v30[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( !IsBrowserExtension(a1) || (a4 & 0x40) == 0 )
  {
    v23 = UserAssocSet((HKEY)2, a1, a2, a3);
    v8 = v23;
    if ( v23 >= 0 )
      goto LABEL_47;
    if ( v23 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        255LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v23);
LABEL_46:
    if ( (v8 & 0x80000000) != 0 )
      return v8;
LABEL_47:
    GenerateUserAssocChangeNotification((char *)a1);
    return v8;
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"ChangeDefaultBrowser");
  v30[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v30);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &ppv);
  if ( (v8 & 0x80000000) != 0 )
  {
LABEL_42:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v30);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v30,
      v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v30);
    goto LABEL_46;
  }
  v29[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
  v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
         v29);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    pv = 0LL;
    v10 = v29[0];
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v28,
      0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, unsigned __int16 *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v10 + 128LL))(
            v10,
            a1,
            a2,
            &v28,
            &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v11);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v28 )
        CoTaskMemFree(v28);
      goto LABEL_11;
    }
    v25 = 0LL;
    if ( v28 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v12 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v25,
          0LL);
        v13 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v12 + 24LL))(
                v12,
                L"http",
                0LL,
                1LL,
                &v25);
        if ( v13 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v30,
            v14,
            L"http",
            v25,
            v28);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            218LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v13);
        v15 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v25,
          0LL);
        v16 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v15 + 24LL))(
                v15,
                L"https",
                0LL,
                1LL,
                &v25);
        if ( v16 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v30,
            v17,
            L"https",
            v25,
            (const unsigned __int16 *)pv);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            223LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v16);
      }
      v18 = UserAssocSet((HKEY)2, L"http", v28, a3);
      if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          230LL,
          (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v18);
      v8 = UserAssocSet((HKEY)2, L"https", (unsigned __int16 *)pv, a3);
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024891 )
        goto LABEL_35;
      v19 = 233LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v20 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v25,
          0LL);
        v21 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v20 + 24LL))(
                v20,
                a1,
                0LL,
                1LL,
                &v25);
        if ( v21 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v30,
            v22,
            a1,
            v25,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            239LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v21);
      }
      v8 = UserAssocSet((HKEY)2, a1, a2, a3);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024891 )
        goto LABEL_35;
      v19 = 245LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)v8);
LABEL_35:
    if ( v25 )
      CoTaskMemFree(v25);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v28 )
      CoTaskMemFree(v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCD,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v9);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v30);
  return v8;
}
