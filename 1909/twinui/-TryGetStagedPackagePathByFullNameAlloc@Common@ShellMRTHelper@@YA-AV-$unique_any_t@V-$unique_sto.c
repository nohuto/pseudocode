/*
 * XREFs of ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1803DB260
 * Callers:
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803D2B98 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003C024 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180114310 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1803D6414 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

void **__fastcall ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(void **a1, const WCHAR *a2)
{
  unsigned __int32 StagedPackagePathByFullName; // eax
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  void **v8; // rax
  void **v9; // rdi
  unsigned __int32 v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 pathLength; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  pathLength = 0;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(a2, &pathLength, 0LL);
  if ( StagedPackagePathByFullName == 122 )
  {
    v8 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    &pv,
                    0LL,
                    pathLength - 1,
                    v7);
    v9 = v8;
    if ( a1 != v8 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1,
        *v8);
      *v9 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( *a1 )
    {
      v10 = GetStagedPackagePathByFullName(a2, &pathLength, (PWSTR)*a1);
      if ( v10 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          222LL,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
          (const char *)v10);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)0x8007000ELL);
    }
  }
  else if ( StagedPackagePathByFullName != 1168 && StagedPackagePathByFullName != 15701 )
  {
    wil::details::in1diag3::Log_Win32(retaddr, v5, v6, (const char *)StagedPackagePathByFullName);
  }
  return a1;
}
