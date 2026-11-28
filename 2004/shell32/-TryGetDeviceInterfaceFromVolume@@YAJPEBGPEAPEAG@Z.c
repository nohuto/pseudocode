/*
 * XREFs of ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x1801064C4
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180106338 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z @ 0x180106640 (-TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetDeviceInterfaceFromVolume(LPCWCH lpString1, unsigned __int16 **a2)
{
  WCHAR *v4; // rax
  char *v5; // rdi
  char *i; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v11; // rax
  unsigned __int16 *v12; // [rsp+30h] [rbp-B8h] BYREF
  ULONG pulLen; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR String2[56]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7EF,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)0x80004005LL);
    return v9;
  }
  v4 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen);
  v5 = (char *)v4;
  if ( v4 )
  {
    if ( !CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, v4, pulLen, 1u) )
    {
      for ( i = v5; *(_WORD *)i; i += 2 * v11 + 2 )
      {
        if ( TryGetVolumeNameWithoutTrailingBackSlash((const unsigned __int16 *)i, String2) >= 0
          && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v12,
            i,
            0xFFFFFFFFFFFFFFFFuLL,
            v7);
          if ( !v12 )
          {
            v8 = 2050LL;
            goto LABEL_10;
          }
          *a2 = v12;
          break;
        }
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&i[2 * v11] );
      }
      v9 = 0;
      goto LABEL_12;
    }
    v9 = -2147467259;
    v8 = 2041LL;
  }
  else
  {
    v8 = 2034LL;
LABEL_10:
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)v9);
LABEL_12:
  if ( v5 )
    CoTaskMemFree(v5);
  return v9;
}
