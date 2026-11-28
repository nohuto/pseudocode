/*
 * XREFs of ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x18025D160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     AssocKeyFromElement @ 0x1800ADDB8 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$BY0L@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0L@$$CBG@Z @ 0x18025B484 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18025C8FC (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x18025D534 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FAE50 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocHandler::TryRegisterApplicationAssoc(CAssocHandler *this)
{
  char **v1; // rsi
  const char *v3; // r9
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  void *v6; // rdi
  unsigned int v7; // esi
  char *v8; // rax
  int v9; // eax
  void *v10; // rbx
  int Progid; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  int v18; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-30h]
  void *v22; // [rsp+58h] [rbp-28h]
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  HKEY v24; // [rsp+68h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = (char **)((char *)this + 56);
  if ( !IsBrowserExtension(*((LPCWCH *)this + 7))
    && (*((_BYTE *)this + 48) & 0x98) != 0
    && SHGetValueW(HKEY_CLASSES_ROOT, (LPCWSTR)*v1, 0LL, 0LL, 0LL, 0LL) )
  {
    v4 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      *v1,
      0xFFFFFFFFFFFFFFFFuLL,
      v3);
    v6 = pv;
    if ( !pv )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x599,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)0x8007000ELL);
      return v7;
    }
    v8 = *v1;
    if ( !*v1 || *(_WORD *)v8 != 46 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v5);
      v8 = (char *)*((_QWORD *)this + 7);
    }
    do
      ++v4;
    while ( *(_WORD *)&v8[2 * v4] );
    if ( v4 <= 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v5);
    pv = 0LL;
    v9 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,unsigned short [11]>(
           (char *)&pv,
           (const unsigned __int16 **)v1);
    v10 = pv;
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
LABEL_24:
      if ( v10 )
        CoTaskMemFree(v10);
      CoTaskMemFree(v6);
      return v7;
    }
    v24 = 0LL;
    v18 = 48;
    v19 = pv;
    v20 = 0LL;
    v21 = 0LL;
    v22 = v6;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v24,
      0LL);
    Progid = AssocMakeProgid(0LL, *((_QWORD *)this + 10), &v18, &v24);
    v7 = Progid;
    if ( Progid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A3,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)Progid);
LABEL_22:
      if ( v24 )
        RegCloseKey(v24);
      goto LABEL_24;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v13 = AssocKeyFromElement(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5), v12, (__int64)&hKey);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 1446LL;
      goto LABEL_20;
    }
    v13 = AssocCopyVerbs(hKey, v24);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 1447LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v13);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_22;
    }
    CAssocHandler::UpdatePromptCountInternal((char *)this - 40, 0LL, v10);
    if ( !*((_DWORD *)this + 32) )
    {
      OpenWithListRegister(v16, *((const unsigned __int16 **)this + 7), v17, *((struct IAssociationElement **)this + 5));
      *((_DWORD *)this + 32) = 1;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v24 )
      RegCloseKey(v24);
    if ( v10 )
      CoTaskMemFree(v10);
    CoTaskMemFree(v6);
  }
  return 0LL;
}
