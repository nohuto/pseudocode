/*
 * XREFs of ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804A1078
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18049F754 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180100704 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020E210 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18032ADE8 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x18049C034 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18049E7FC (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::Common::TryFallbackToFilePath(
        ShellMRTHelper::Common *this,
        HSTRING a2,
        ShellMRTHelper::Common *a3,
        HSTRING *a4)
{
  const WCHAR *StringRawBuffer; // rbx
  HSTRING v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  PCWSTR v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 i; // rcx
  int v20; // eax
  __int64 v21; // rdx
  HSTRING v23[2]; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-11h]
  HSTRING string; // [rsp+50h] [rbp-9h] BYREF
  PCNZWCH sourceString; // [rsp+58h] [rbp-1h] BYREF
  UINT32 v28[2]; // [rsp+60h] [rbp+7h]
  __int64 v29; // [rsp+68h] [rbp+Fh]
  __int64 v30; // [rsp+70h] [rbp+17h] BYREF
  __int64 v31; // [rsp+78h] [rbp+1Fh] BYREF
  UINT32 length; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  if ( a3 )
  {
    sourceString = 0LL;
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    if ( PathIsRelativeW(StringRawBuffer) && *StringRawBuffer != 64 )
    {
      v23[0] = (HSTRING)this;
      v23[1] = a2;
      if ( PathIsURLW(StringRawBuffer) )
      {
        if ( ShellMRTHelper::Common::HasMsAppXUriScheme(a3, v9) )
        {
          v31 = 0LL;
          v25 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.Uri",
            0x17u,
            0x16u);
          v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                  v25,
                  &v31);
          v11 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13C,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              (const char *)(unsigned int)v10);
LABEL_17:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_32:
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
            return v11;
          }
          v12 = v31;
          v30 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          v13 = (*(__int64 (__fastcall **)(__int64, ShellMRTHelper::Common *, __int64 *))(*(_QWORD *)v12 + 48LL))(
                  v12,
                  a3,
                  &v30);
          v11 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13F,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              (const char *)(unsigned int)v13);
LABEL_16:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
            goto LABEL_17;
          }
          v14 = v30;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 104LL))(v14, &string);
          v11 = v15;
          if ( v15 < 0 )
          {
            v16 = 323LL;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              (const char *)(unsigned int)v15);
            WindowsDeleteString(string);
            string = 0LL;
            goto LABEL_16;
          }
          v17 = WindowsGetStringRawBuffer(string, &length);
          if ( length > 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
            *(_QWORD *)v28 = -1LL;
            v29 = -1LL;
            v15 = lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(v23, v17 + 1, (PWSTR *)&sourceString);
            v11 = v15;
            if ( v15 < 0 )
            {
              v16 = 330LL;
              goto LABEL_15;
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        *(_QWORD *)v28 = -1LL;
        v29 = -1LL;
        v20 = lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(v23, StringRawBuffer, (PWSTR *)&sourceString);
        v11 = v20;
        if ( v20 < 0 )
        {
          v21 = 337LL;
          goto LABEL_31;
        }
      }
    }
    if ( sourceString && *sourceString )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
      v18 = *(_QWORD *)v28;
      for ( i = 0LL; i < v18; ++i )
      {
        if ( sourceString[i] == 47 )
        {
          sourceString[i] = 92;
          v18 = *(_QWORD *)v28;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
      v20 = WindowsCreateString(sourceString, v28[0], a4);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 348LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
          (const char *)(unsigned int)v20);
        goto LABEL_32;
      }
    }
    else
    {
      v20 = WindowsDuplicateString((HSTRING)a3, a4);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 353LL;
        goto LABEL_31;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  }
  return 0LL;
}
