/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803B2188
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B2850 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180220254 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803AED58 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B0AF0 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B0BA8 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B5530 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  const WCHAR *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  wchar_t *v13; // rax
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  LPVOID v20; // rbx
  int v21; // eax
  HRESULT v22; // eax
  HSTRING v23; // rdx
  unsigned __int16 **v24; // r8
  int v25; // eax
  void *v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned int v31; // r8d
  HSTRING v32; // rsi
  __int64 v33; // rcx
  const WCHAR *v34; // rdi
  const WCHAR *v35; // rdx
  HSTRING Reserved1; // rbx
  __int64 v37; // rcx
  HSTRING_HEADER *v38; // rax
  int v39; // eax
  __int64 v40; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING *v43; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h]
  UINT32 length[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v49; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h]
  __int64 v52; // [rsp+70h] [rbp-90h]
  ShellMRTHelper::Common *v53; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v55; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v49 = (const WCHAR *)a3;
  *(_QWORD *)a4 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v7 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, a2, a3, a4);
  v9 = v7;
  if ( !*(_BYTE *)(a1 + 38) || (unsigned int)(v7 + 2147024894) > 1 )
  {
    if ( v7 == -2147024891 )
    {
      v9 = -2147024891;
      goto LABEL_57;
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF,
        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
        (const char *)(unsigned int)v7);
      goto LABEL_57;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v13 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v13 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v13[v15 + 1] );
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v45,
                  v13 + 1,
                  v15 - 1);
        }
        else
        {
          v14 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB9,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
            (const char *)0x8000FFFFLL);
        }
        *(_QWORD *)length = 0LL;
        pv = 0LL;
        if ( v14 >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
          v17 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, UINT32 *))(*(_QWORD *)v16 + 88LL))(
                  v16,
                  v45,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  length);
          v14 = v17;
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC4,
              (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
              (const char *)(unsigned int)v17);
          if ( v14 >= 0 )
          {
            v18 = *(_QWORD *)length;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 56LL))(
                    v18,
                    *(_QWORD *)(a1 + 16),
                    &pv);
            v14 = v19;
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xC9,
                (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
                (const char *)(unsigned int)v19);
            if ( v14 >= 0 )
            {
              v20 = pv;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
              v46 = -1LL;
              v47 = -1LL;
              v21 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v45);
              v14 = v21;
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xD4,
                  (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
                  (const char *)(unsigned int)v21);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
      }
      else
      {
        v22 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE1,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
            (const char *)(unsigned int)v22);
LABEL_46:
          pv = 0LL;
          WindowsDeleteString(0LL);
          pv = 0LL;
          v32 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               (__int64)&ppszPathOut,
                               &v49,
                               v31)
                           + 24);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 40));
          v34 = (const WCHAR *)&word_1804A8493[1];
          v35 = (const WCHAR *)&word_1804A8493[1];
          if ( *(_QWORD *)v33 )
            v35 = *(const WCHAR **)v33;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                 &hstringHeader,
                                 v35,
                                 *(_DWORD *)(v33 + 8))[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 64));
          if ( *(_QWORD *)v37 )
            v34 = *(const WCHAR **)v37;
          v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, v34, *(_DWORD *)(v37 + 8));
          v39 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  (ShellMRTHelper::Common *)v38[1].Reserved.Reserved1,
                  Reserved1,
                  v32,
                  (HSTRING)&pv,
                  v43);
          v9 = v39;
          if ( v39 < 0 )
          {
            v40 = 310LL;
LABEL_52:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v40,
              (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
              (const char *)(unsigned int)v39);
            WindowsDeleteString((HSTRING)pv);
            pv = 0LL;
            goto LABEL_57;
          }
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)pv, length);
          v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v45,
                  StringRawBuffer,
                  length[0]);
          v9 = v39;
          if ( v39 < 0 )
          {
            v40 = 314LL;
            goto LABEL_52;
          }
          WindowsDeleteString((HSTRING)pv);
LABEL_56:
          v9 = 0;
          *(_QWORD *)a4 = v45;
          v45 = 0LL;
          v47 = 0LL;
          v46 = 0LL;
          goto LABEL_57;
        }
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v45,
                (const unsigned __int16 *)pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&ppszPathOut, &v49, v8);
      if ( *(_BYTE *)(a1 + 37) && ShellMRTHelper::Common::HasMsAppXUriScheme(v53, v23) )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        v25 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v53,
                (struct Windows::Foundation::IUriRuntimeClass *)&pv,
                v24);
        v26 = pv;
        v14 = v25;
        if ( v25 >= 0 )
        {
          v27 = *(_QWORD *)(a1 + 8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
          v28 = *(_QWORD *)(a1 + 16);
          v46 = -1LL;
          v47 = -1LL;
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v27 + 64LL))(
                  v27,
                  v28,
                  v26,
                  &v45);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x10B,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
            (const char *)(unsigned int)v25);
        }
        if ( v26 )
          CoTaskMemFree(v26);
      }
      else
      {
        v29 = *(_QWORD *)(a1 + 8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v30 = *(_QWORD *)(a1 + 16);
        v46 = -1LL;
        v47 = -1LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v29 + 64LL))(
                v29,
                v30,
                a3,
                &v45);
        if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
        {
          if ( v14 >= 0 )
            goto LABEL_56;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x118,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
            (const char *)(unsigned int)v14);
        }
      }
    }
    if ( v14 >= 0 )
      goto LABEL_56;
    goto LABEL_46;
  }
  ppszPathOut = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v10 = *(const WCHAR **)(a1 + 64);
  v51 = -1LL;
  v52 = -1LL;
  v11 = PathAllocCombine(v10, (PCWSTR)a3, 0, &ppszPathOut);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v45,
            (const unsigned __int16 *)ppszPathOut,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      *(_QWORD *)a4 = v45;
      v45 = 0LL;
      v47 = 0LL;
      v46 = 0LL;
      goto LABEL_9;
    }
    v12 = 170LL;
  }
  else
  {
    v12 = 169LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
    (const char *)(unsigned int)v11);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_57:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  return v9;
}
