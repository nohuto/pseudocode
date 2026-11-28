/*
 * XREFs of ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x180285360
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180022718 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     AssocKeyFromElement @ 0x180056B2C (AssocKeyFromElement.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG$$BY0L@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBGAEAY0L@$$CBG@Z @ 0x18028308C (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x180284A58 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802857A0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180523ED4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocHandler::TryRegisterApplicationAssoc(CAssocHandler *this)
{
  const char *v2; // r9
  unsigned __int64 v3; // rbx
  void *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  void *v11; // rbx
  int Progid; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // rcx
  const unsigned __int16 *v18; // r8
  char *v19; // [rsp+38h] [rbp-19h] BYREF
  int v20; // [rsp+40h] [rbp-11h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-9h]
  __int128 v22; // [rsp+50h] [rbp-1h]
  __int64 v23; // [rsp+60h] [rbp+Fh]
  void *v24; // [rsp+68h] [rbp+17h]
  HKEY hKey; // [rsp+70h] [rbp+1Fh] BYREF
  HKEY v26; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID v28; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( IsBrowserExtension(*((LPCWCH *)this + 7))
    || (*((_BYTE *)this + 48) & 0x98) == 0
    || !SHGetValueW(HKEY_CLASSES_ROOT, *((LPCWSTR *)this + 7), 0LL, 0LL, 0LL, 0LL) )
  {
    return 0LL;
  }
  v3 = -1LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v28,
    *((char **)this + 7),
    0xFFFFFFFFFFFFFFFFuLL,
    v2);
  v4 = v28;
  if ( v28 )
  {
    if ( !IsFileExtension(*((const unsigned __int16 **)this + 7)) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v7);
      v7 = *((_QWORD *)this + 7);
    }
    do
      ++v3;
    while ( *(_WORD *)(v7 + 2 * v3) );
    if ( v3 <= 1 )
    {
      v5 = -2147418113;
      v6 = 1568LL;
      goto LABEL_11;
    }
    pv = 0LL;
    v19 = (char *)(v7 + 2);
    v10 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *,unsigned short [11]>(
            (char *)&pv,
            &v19,
            v8,
            v9);
    v5 = v10;
    v11 = pv;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x623,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v10);
LABEL_24:
      if ( v11 )
        CoTaskMemFree(v11);
      goto LABEL_26;
    }
    v26 = 0LL;
    v20 = 48;
    v21 = pv;
    v22 = 0LL;
    v23 = 0LL;
    v24 = v4;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v26,
      0LL);
    Progid = AssocMakeProgid(0LL, *((_QWORD *)this + 10), &v20, &v26);
    v5 = Progid;
    if ( Progid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x627,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)Progid);
LABEL_22:
      if ( v26 )
        RegCloseKey(v26);
      goto LABEL_24;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v14 = AssocKeyFromElement(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5), v13, (__int64)&hKey);
    v5 = v14;
    if ( v14 < 0 )
    {
      v15 = 1578LL;
      goto LABEL_20;
    }
    v14 = AssocCopyVerbs(hKey, v26);
    v5 = v14;
    if ( v14 < 0 )
    {
      v15 = 1579LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v14);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_22;
    }
    CAssocHandler::UpdatePromptCountInternal((char *)this - 40, 0LL, v11);
    if ( !*((_DWORD *)this + 32) )
    {
      OpenWithListRegister(v17, *((const unsigned __int16 **)this + 7), v18, *((struct IAssociationElement **)this + 5));
      *((_DWORD *)this + 32) = 1;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v26 )
      RegCloseKey(v26);
    if ( v11 )
      CoTaskMemFree(v11);
    CoTaskMemFree(v4);
    return 0LL;
  }
  v5 = -2147024882;
  v6 = 1565LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)v5);
LABEL_26:
  if ( v4 )
    CoTaskMemFree(v4);
  return v5;
}
