/*
 * XREFs of ?TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z @ 0x180103C0C
 * Callers:
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x180103A90 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetVolumeNameWithoutTrailingBackSlash(char *a1, unsigned __int16 *const a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  PWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = -1LL;
  *a2 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a1[2 * v4] );
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a1,
    v4 + 1);
  if ( !pszPath )
  {
    v6 = -2147024882;
    v8 = 2041LL;
    v9 = 2147942414LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
      (const char *)v9);
    goto LABEL_11;
  }
  v5 = PathCchAddBackslash(pszPath, v4 + 2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = (unsigned int)v5;
    v8 = 2042LL;
    goto LABEL_15;
  }
  if ( GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x32u) )
  {
    do
      ++v3;
    while ( a2[v3] );
    if ( v3 && a2[v3 - 1] == 92 )
      a2[v3 - 1] = 0;
  }
  v6 = 0;
LABEL_11:
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return v6;
}
