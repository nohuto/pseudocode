/*
 * XREFs of ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x69D0BD95
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void **__fastcall GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
        void **a1,
        int a2,
        int a3)
{
  int v3; // esi
  int v5; // ecx
  const WCHAR *v6; // eax
  char *v7; // ebx
  void (__stdcall *v8)(LPVOID); // eax
  int v9; // eax
  int *v10; // edx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  size_t v13; // [esp-4h] [ebp-20h]
  void *v14; // [esp+Ch] [ebp-10h] BYREF
  void (__stdcall *Size)(LPVOID); // [esp+10h] [ebp-Ch] BYREF
  int Size_4; // [esp+14h] [ebp-8h] BYREF

  Size_4 = a2;
  v3 = 0;
  v5 = 0x7FFFFFFF;
  v6 = &pszSubIdList;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  Size = (void (__stdcall *)(LPVOID))(2 * (v6 - &pszSubIdList));
  LODWORD(v12) = (char *)Size + 2;
  v7 = (char *)CoTaskMemAlloc(v12);
  if ( v7 )
  {
    v8 = Size;
    if ( Size )
    {
      if ( (unsigned int)Size + 2 < (unsigned int)Size )
      {
        LODWORD(v13) = (char *)Size + 2;
        memset(v7, 0, v13);
        *__errno() = 34;
        _invalid_parameter_noinfo();
      }
      else
      {
        LODWORD(v13) = Size;
        memcpy(v7, &pszSubIdList, v13);
      }
      v8 = Size;
    }
    *(_WORD *)&v7[(_DWORD)v8] = 0;
  }
  v9 = Size_4;
  v10 = &dword_6981EB08;
  *a1 = v7;
  while ( *v10 != v9 )
  {
    v10 += 2;
    if ( v10 == &dword_6981EB60 )
      return a1;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v14,
    (char *)v10[1],
    0xFFFFFFFF);
  if ( a1 == &v14 )
  {
    v3 = (int)v14;
  }
  else
  {
    if ( *a1 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a1);
    *a1 = v14;
  }
  if ( v3 )
  {
    Size = CoTaskMemFree;
    Size_4 = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&Size, &Size_4);
  }
  return a1;
}
