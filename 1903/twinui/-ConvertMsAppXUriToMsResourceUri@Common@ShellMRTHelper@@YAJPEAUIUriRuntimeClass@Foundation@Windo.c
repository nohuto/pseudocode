/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x1803CE808
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803CE6F4 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        Windows::Foundation::IUriRuntimeClass *sourceUri,
        wchar_t **translatedUri)
{
  Windows::Foundation::IUriRuntimeClass_vtbl *v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  const wchar_t *StringRawBuffer; // r12
  Windows::Foundation::IUriRuntimeClass_vtbl *v8; // rcx
  HRESULT v9; // eax
  const wchar_t *v10; // r13
  Windows::Foundation::IUriRuntimeClass_vtbl *v11; // rcx
  HRESULT v12; // eax
  unsigned __int64 v13; // rdi
  const wchar_t *v14; // r15
  unsigned __int64 v15; // rsi
  HRESULT v16; // eax
  unsigned __int64 v17; // rdx
  wchar_t *v18; // rcx
  signed __int64 v19; // r9
  unsigned __int64 v20; // r8
  wchar_t v21; // ax
  wchar_t *pszStringData; // rax
  HRESULT v23; // eax
  unsigned int v24; // edx
  Microsoft::WRL::Wrappers::HString host; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HString query; // [rsp+28h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HString path; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > newUri; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+40h]
  int psz; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int hostLength; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int pathLength; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int queryLength; // [rsp+B8h] [rbp+60h] BYREF

  *translatedUri = 0LL;
  path.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = sourceUri->__vftable;
  path.hstr_ = 0LL;
  v5 = v4->get_Path(sourceUri, &path.hstr_);
  v6 = v5;
  if ( v5 >= 0 )
  {
    query.hstr_ = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(path.hstr_, &pathLength);
    WindowsDeleteString(0LL);
    v8 = sourceUri->__vftable;
    query.hstr_ = 0LL;
    v9 = v8->get_Query(sourceUri, &query.hstr_);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Fu,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        v9);
LABEL_40:
      WindowsDeleteString(query.hstr_);
      query.hstr_ = 0LL;
      goto LABEL_41;
    }
    host.hstr_ = 0LL;
    v10 = WindowsGetStringRawBuffer(query.hstr_, &queryLength);
    WindowsDeleteString(0LL);
    v11 = sourceUri->__vftable;
    host.hstr_ = 0LL;
    v12 = v11->get_Host(sourceUri, &host.hstr_);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x75u,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        v12);
LABEL_39:
      WindowsDeleteString(host.hstr_);
      host.hstr_ = 0LL;
      goto LABEL_40;
    }
    v13 = 12LL;
    v14 = WindowsGetStringRawBuffer(host.hstr_, &hostLength);
    memset(&newUri, 0, sizeof(newUri));
    v15 = queryLength + hostLength + pathLength + 20;
    if ( v15 < 0xC )
      v13 = (unsigned int)v15;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &newUri,
            queryLength + hostLength + pathLength + 20);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Eu,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        v16);
      goto LABEL_38;
    }
    v17 = v15 + 1;
    if ( v15 + 1 > 0x7FFFFFFF )
    {
      pszStringData = newUri._pszStringData;
    }
    else
    {
      v18 = newUri._pszStringData;
      v19 = (char *)ShellMRTHelper::Common::c_msResourceUriScheme - (char *)newUri._pszStringData;
      v20 = (unsigned int)v13 - v17;
      do
      {
        if ( !(v20 + v17) )
          break;
        v21 = *(wchar_t *)((char *)v18 + v19);
        if ( !v21 )
          break;
        *v18++ = v21;
        --v17;
      }
      while ( v17 );
      pszStringData = v18 - 1;
      if ( v17 )
        pszStringData = v18;
    }
    *pszStringData = 0;
    newUri._cchStringData = v13;
    wcscpy((wchar_t *)&psz, L"/");
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &newUri,
            (const wchar_t *)&psz,
            1uLL);
    v6 = v23;
    if ( v23 >= 0 )
    {
      wcscpy((wchar_t *)&psz, L"/");
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &newUri,
              (const wchar_t *)&psz,
              1uLL);
      v6 = v23;
      if ( v23 >= 0 )
      {
        if ( hostLength
          && (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &newUri,
                      v14,
                      hostLength),
              v6 = v23,
              v23 < 0) )
        {
          v24 = 132;
        }
        else
        {
          wcscpy((wchar_t *)&psz, L"/");
          v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &newUri,
                  (const wchar_t *)&psz,
                  1uLL);
          v6 = v23;
          if ( v23 >= 0 )
          {
            v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &newUri,
                    ShellMRTHelper::Common::c_msResourceUriFilesPathPrefix,
                    5uLL);
            v6 = v23;
            if ( v23 >= 0 )
            {
              v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &newUri,
                      StringRawBuffer,
                      pathLength);
              v6 = v23;
              if ( v23 >= 0 )
              {
                if ( !queryLength
                  || (v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &newUri,
                              v10,
                              queryLength),
                      v6 = v23,
                      v23 >= 0) )
                {
                  v6 = 0;
                  *translatedUri = newUri._pszStringData;
                  memset(&newUri, 0, sizeof(newUri));
                  goto LABEL_38;
                }
                v24 = 144;
              }
              else
              {
                v24 = 139;
              }
            }
            else
            {
              v24 = 136;
            }
          }
          else
          {
            v24 = 135;
          }
        }
      }
      else
      {
        v24 = 128;
      }
    }
    else
    {
      v24 = 127;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
      v23);
LABEL_38:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&newUri);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x69u,
    "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
    v5);
LABEL_41:
  WindowsDeleteString(path.hstr_);
  return v6;
}
