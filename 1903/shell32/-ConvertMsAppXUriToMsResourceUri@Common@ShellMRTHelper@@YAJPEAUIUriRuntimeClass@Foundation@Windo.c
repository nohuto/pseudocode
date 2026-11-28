/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x18049D748
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18049D634 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801002B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        ShellMRTHelper::Common *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  char *v9; // r12
  __int64 v10; // rcx
  int v11; // eax
  PCWSTR v12; // rax
  char *v13; // r13
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  char *v17; // r15
  unsigned __int64 v18; // rsi
  int v19; // eax
  unsigned __int64 v20; // rdx
  _WORD *v21; // rcx
  signed __int64 v22; // r9
  unsigned __int64 v23; // r8
  __int16 v24; // ax
  _WORD *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  int v29; // [rsp+20h] [rbp-50h] BYREF
  _BYTE *v30; // [rsp+28h] [rbp-48h] BYREF
  __int64 v31; // [rsp+30h] [rbp-40h]
  __int64 v32; // [rsp+38h] [rbp-38h]
  UINT32 v33; // [rsp+40h] [rbp-30h] BYREF
  UINT32 length; // [rsp+44h] [rbp-2Ch] BYREF
  UINT32 v35; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v36; // [rsp+50h] [rbp-20h] BYREF
  HSTRING v37; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  v5 = *(_QWORD *)this;
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v5 + 104))(this, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    v37 = 0LL;
    v9 = (char *)StringRawBuffer;
    WindowsDeleteString(0LL);
    v10 = *(_QWORD *)this;
    v37 = 0LL;
    v11 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v10 + 112))(this, &v37);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v11);
LABEL_40:
      WindowsDeleteString(v37);
      v37 = 0LL;
      goto LABEL_41;
    }
    v12 = WindowsGetStringRawBuffer(v37, &v35);
    v36 = 0LL;
    v13 = (char *)v12;
    WindowsDeleteString(0LL);
    v14 = *(_QWORD *)this;
    v36 = 0LL;
    v15 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v14 + 88))(this, &v36);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v15);
LABEL_39:
      WindowsDeleteString(v36);
      v36 = 0LL;
      goto LABEL_40;
    }
    v16 = 12LL;
    v17 = (char *)WindowsGetStringRawBuffer(v36, &v33);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v18 = v35 + v33 + length + 20;
    if ( v18 < 0xC )
      v16 = (unsigned int)v18;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (LPVOID *)&v30,
            v35 + v33 + length + 20);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v19);
      goto LABEL_38;
    }
    v20 = v18 + 1;
    if ( v18 + 1 > 0x7FFFFFFF )
    {
      v25 = v30;
    }
    else
    {
      v21 = v30;
      v22 = (char *)L"ms-resource:" - v30;
      v23 = (unsigned int)v16 - v20;
      do
      {
        if ( !(v23 + v20) )
          break;
        v24 = *(_WORD *)((char *)v21 + v22);
        if ( !v24 )
          break;
        *v21++ = v24;
        --v20;
      }
      while ( v20 );
      v25 = v21 - 1;
      if ( v20 )
        v25 = v21;
    }
    *v25 = 0;
    v31 = v16;
    v29 = 47;
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v30,
            (char *)&v29,
            1uLL);
    v7 = v26;
    if ( v26 >= 0 )
    {
      v29 = 47;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v30,
              (char *)&v29,
              1uLL);
      v7 = v26;
      if ( v26 >= 0 )
      {
        if ( v33
          && (v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v30,
                      v17,
                      v33),
              v7 = v26,
              v26 < 0) )
        {
          v27 = 132LL;
        }
        else
        {
          v29 = 47;
          v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v30,
                  (char *)&v29,
                  1uLL);
          v7 = v26;
          if ( v26 >= 0 )
          {
            v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v30,
                    (char *)L"files",
                    5uLL);
            v7 = v26;
            if ( v26 >= 0 )
            {
              v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v30,
                      v9,
                      length);
              v7 = v26;
              if ( v26 >= 0 )
              {
                if ( !v35
                  || (v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v30,
                              v13,
                              v35),
                      v7 = v26,
                      v26 >= 0) )
                {
                  v7 = 0;
                  *(_QWORD *)a2 = v30;
                  v30 = 0LL;
                  v32 = 0LL;
                  v31 = 0LL;
                  goto LABEL_38;
                }
                v27 = 144LL;
              }
              else
              {
                v27 = 139LL;
              }
            }
            else
            {
              v27 = 136LL;
            }
          }
          else
          {
            v27 = 135LL;
          }
        }
      }
      else
      {
        v27 = 128LL;
      }
    }
    else
    {
      v27 = 127LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
      (const char *)(unsigned int)v26);
LABEL_38:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
    (const char *)(unsigned int)v6);
LABEL_41:
  WindowsDeleteString(string);
  return v7;
}
