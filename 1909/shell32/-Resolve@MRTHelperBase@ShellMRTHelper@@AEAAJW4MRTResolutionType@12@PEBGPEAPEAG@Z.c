/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18049F754
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18049FE48 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180100704 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x18049BD40 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18049D004 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18049E70C (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18049E784 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18049E7FC (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x18049E874 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804A1078 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  const WCHAR *v8; // r14
  HSTRING v9; // rdx
  char HasFileUriScheme; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  HSTRING v15; // rdx
  unsigned int v16; // ebx
  const WCHAR *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  wchar_t *v20; // rax
  int v21; // edi
  __int64 v22; // r8
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  LPVOID v27; // rbx
  int v28; // eax
  HRESULT v29; // eax
  unsigned __int16 **v30; // r8
  int v31; // eax
  void *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  LPVOID v39; // rbx
  LPVOID v40; // rbx
  bool v41; // zf
  const WCHAR *v42; // r8
  unsigned int v43; // r8d
  HSTRING Reserved1; // rdi
  __int64 v45; // rcx
  const WCHAR *v46; // rdx
  HSTRING v47; // rbx
  __int64 v48; // rcx
  HSTRING_HEADER *v49; // rax
  int v50; // eax
  __int64 v51; // rdx
  PCWSTR StringRawBuffer; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v56; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v57; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  int v59[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  UINT32 length[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v64; // [rsp+C0h] [rbp-40h] BYREF
  ShellMRTHelper::Common *v65; // [rsp+D8h] [rbp-28h]
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v57 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &v57, a3);
  v8 = &pszStart;
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v65, v7);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v65, v9) )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
    v21 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &pv);
    if ( v21 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v39 = pv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
        v60 = -1LL;
        v61 = -1LL;
        v21 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)v39 + 56LL))(v39, a3, v59);
        if ( v21 >= 0 )
        {
LABEL_59:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          goto LABEL_60;
        }
        v38 = 272LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v21 = -2147024809;
          goto LABEL_59;
        }
        v40 = pv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
        ppv = v59;
        v41 = *(_QWORD *)(a1 + 48) == 0LL;
        v42 = &pszStart;
        v60 = -1LL;
        if ( !v41 )
          v42 = *(const WCHAR **)(a1 + 48);
        v61 = -1LL;
        v21 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD))(*(_QWORD *)v40 + 48LL))(
                v40,
                a3,
                v42,
                0LL);
        if ( v21 >= 0 )
          goto LABEL_59;
        v38 = 278LL;
      }
    }
    else
    {
      v38 = 268LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v38,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      (const char *)(unsigned int)v21);
    goto LABEL_59;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v16 = v14;
  if ( *(_BYTE *)(a1 + 46) && (unsigned int)(v14 + 2147024894) <= 1 )
  {
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v17 = *(const WCHAR **)(a1 + 72);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v18 = PathAllocCombine(v17, (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v16 = v18;
    if ( v18 >= 0 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v59,
              (__int64)ppszPathOut.Reserved.Reserved1,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v18;
      if ( v18 >= 0 )
      {
        v16 = 0;
        *a4 = *(_QWORD *)v59;
        *(_QWORD *)v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        goto LABEL_11;
      }
      v19 = 301LL;
    }
    else
    {
      v19 = 300LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      (const char *)(unsigned int)v18);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_73;
  }
  if ( v14 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v20 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v20 )
        {
          v22 = -1LL;
          do
            ++v22;
          while ( v20[v22 + 1] );
          v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v59,
                  (__int64)(v20 + 1),
                  v22 - 1);
        }
        else
        {
          v21 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            317LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            (const char *)0x8000FFFFLL);
        }
        *(_QWORD *)length = 0LL;
        pv = 0LL;
        if ( v21 >= 0 )
        {
          v23 = *(_QWORD *)(a1 + 8);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v23 + 88LL))(
                  v23,
                  *(_QWORD *)v59,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  length);
          v21 = v24;
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              328LL,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
              (const char *)(unsigned int)v24);
          if ( v21 >= 0 )
          {
            v25 = *(_QWORD *)length;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
            v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v25 + 56LL))(
                    v25,
                    *(_QWORD *)(a1 + 16),
                    &pv);
            v21 = v26;
            if ( v26 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                333LL,
                (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
                (const char *)(unsigned int)v26);
            if ( v21 >= 0 )
            {
              v27 = pv;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
              v60 = -1LL;
              v61 = -1LL;
              v28 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v27 + 32LL))(v27, v59);
              v21 = v28;
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  344LL,
                  (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
                  (const char *)(unsigned int)v28);
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
      }
      else
      {
        v29 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            357LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            (const char *)(unsigned int)v29);
LABEL_62:
          WindowsDeleteString(0LL);
          pv = 0LL;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v57, v43)[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
          v46 = &pszStart;
          if ( *(_QWORD *)v45 )
            v46 = *(const WCHAR **)v45;
          v47 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           v46,
                           *(_DWORD *)(v45 + 8))[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
          if ( *(_QWORD *)v48 )
            v8 = *(const WCHAR **)v48;
          v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, v8, *(_DWORD *)(v48 + 8));
          v50 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  (ShellMRTHelper::Common *)v49[1].Reserved.Reserved1,
                  v47,
                  Reserved1,
                  (HSTRING)&pv,
                  (HSTRING *)ppv);
          v16 = v50;
          if ( v50 < 0 )
          {
            v51 = 442LL;
LABEL_68:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v51,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
              (const char *)(unsigned int)v50);
            WindowsDeleteString((HSTRING)pv);
            pv = 0LL;
            goto LABEL_73;
          }
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, length);
          v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v59,
                  (__int64)StringRawBuffer,
                  length[0]);
          v16 = v50;
          if ( v50 < 0 )
          {
            v51 = 446LL;
            goto LABEL_68;
          }
          WindowsDeleteString((HSTRING)pv);
LABEL_72:
          v16 = 0;
          *a4 = *(_QWORD *)v59;
          *(_QWORD *)v59 = 0LL;
          v61 = 0LL;
          v60 = 0LL;
          goto LABEL_73;
        }
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v59,
                (__int64)pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v65, v15) )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v31 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              v65,
              (struct Windows::Foundation::IUriRuntimeClass *)&pv,
              v30);
      v32 = pv;
      v21 = v31;
      if ( v31 >= 0 )
      {
        v33 = *(_QWORD *)(a1 + 8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
        v34 = *(_QWORD *)(a1 + 16);
        v60 = -1LL;
        v61 = -1LL;
        v21 = (*(__int64 (__fastcall **)(__int64, __int64, void *, int *))(*(_QWORD *)v33 + 64LL))(v33, v34, v32, v59);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          398LL,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
          (const char *)(unsigned int)v31);
      }
      if ( v32 )
        CoTaskMemFree(v32);
    }
    else
    {
      v35 = *(_QWORD *)(a1 + 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
      v36 = *(_QWORD *)(a1 + 16);
      v60 = -1LL;
      v61 = -1LL;
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v35 + 64LL))(v35, v36, a3, v59);
      v21 = v37;
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( v37 >= 0 )
          goto LABEL_72;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          411LL,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
          (const char *)(unsigned int)v37);
      }
    }
LABEL_60:
    if ( v21 >= 0 )
      goto LABEL_72;
    v8 = &pszStart;
    goto LABEL_62;
  }
  if ( ((v14 + 2147024894) & 0xFFFFFFFC) != 0 || v14 == -2147024892 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      (const char *)(unsigned int)v14);
LABEL_73:
  v65 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
  return v16;
}
