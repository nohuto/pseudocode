/*
 * XREFs of ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002D410
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18002D86C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18003AFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041EC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x1800420F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180046164 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Bind(RPC_BINDING_HANDLE *Binding)
{
  PSECURITY_DESCRIPTOR *v2; // rax
  unsigned int v3; // ebx
  void *v5; // rbx
  RPC_STATUS v6; // eax
  unsigned int v7; // ebx
  RPC_STATUS v8; // eax
  unsigned int v9; // ebx
  unsigned int v10[2]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v11[4]; // [rsp+28h] [rbp-D0h] BYREF
  DWORD LastError; // [rsp+2Ch] [rbp-CCh]
  RPC_BINDING_HANDLE Bindinga; // [rsp+30h] [rbp-C8h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-98h] BYREF
  int v16; // [rsp+68h] [rbp-90h]
  __int64 v17; // [rsp+6Ch] [rbp-8Ch]
  __int128 v18; // [rsp+78h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-70h]
  __int64 v20; // [rsp+90h] [rbp-68h]
  __int64 v21; // [rsp+98h] [rbp-60h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+A0h] [rbp-58h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+D8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v21 = -2LL;
  if ( *Binding )
    gsl::details::terminate((gsl::details *)Binding);
  *(_QWORD *)&Template.Version = 1LL;
  Template.ProtocolSequence = 3;
  memset(&Template.NetworkAddress, 0, 40);
  *(_QWORD *)v10 = 0LL;
  v2 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(v10);
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
         (LPCWSTR)L"D:(A;;GA;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)(A;;GA;;;S-1-15-2-340312513"
                   "4-424443074-1489734032-3328068408-1744204695-205958814-4102323917)",
         1u,
         v2,
         0LL) )
  {
    v15 = 5LL;
    v16 = 0;
    v17 = 3LL;
    v18 = 0LL;
    v19 = 0;
    v20 = *(_QWORD *)v10;
    Security.Version = 1;
    Security.ServerPrincName = 0LL;
    Security.AuthnLevel = 6;
    Security.AuthnSvc = 10;
    Security.AuthIdentity = 0LL;
    Security.SecurityQos = (RPC_SECURITY_QOS *)&v15;
    Options.Version = 1;
    Options.Flags = 1;
    *(_QWORD *)&Options.ComTimeout = 5LL;
    v5 = *Binding;
    if ( *Binding )
    {
      v11[0] = 0;
      LastError = GetLastError();
      Bindinga = v5;
      RpcBindingFree(&Bindinga);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v11);
    }
    *Binding = 0LL;
    v6 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80010000;
    if ( (v7 & 0x80000000) == 0 )
    {
      v8 = RpcBindingBind(0LL, *Binding, &unk_180295AF0);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80010000;
      if ( (v9 & 0x80000000) == 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v10);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
          (const char *)v9);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v10);
        return v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v10);
      return v7;
    }
  }
  else
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x11F,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
           (const char *)0x53A,
           v10[0]);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v10);
    return v3;
  }
}
