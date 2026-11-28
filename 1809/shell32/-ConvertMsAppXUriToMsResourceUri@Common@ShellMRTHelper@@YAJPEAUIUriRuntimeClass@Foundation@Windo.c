/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x18049A4D0
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18049A3BC (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003133C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800FF8BC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  unsigned __int64 v22; // r8
  char *v23; // r9
  __int16 v24; // ax
  _WORD *v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v34; // [rsp+20h] [rbp-60h] BYREF
  _WORD *v35; // [rsp+28h] [rbp-58h] BYREF
  __int64 v36; // [rsp+30h] [rbp-50h]
  __int64 v37; // [rsp+38h] [rbp-48h]
  UINT32 v38; // [rsp+40h] [rbp-40h] BYREF
  UINT32 length; // [rsp+44h] [rbp-3Ch] BYREF
  UINT32 v40; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v41; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v42; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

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
    v42 = 0LL;
    v9 = (char *)StringRawBuffer;
    WindowsDeleteString(0LL);
    v10 = *(_QWORD *)this;
    v42 = 0LL;
    v11 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v10 + 112))(this, &v42);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v12 = WindowsGetStringRawBuffer(v42, &v40);
      v41 = 0LL;
      v13 = (char *)v12;
      WindowsDeleteString(0LL);
      v14 = *(_QWORD *)this;
      v41 = 0LL;
      v15 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v14 + 88))(this, &v41);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v16 = 12LL;
        v17 = (char *)WindowsGetStringRawBuffer(v41, &v38);
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        v18 = v40 + v38 + length + 20;
        if ( v18 < 0xC )
          v16 = (unsigned int)v18;
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v35,
                v40 + v38 + length + 20);
        v7 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            120LL,
            (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
            (const char *)(unsigned int)v19);
        }
        else
        {
          v20 = v18 + 1;
          if ( v18 + 1 > 0x7FFFFFFF )
          {
            v25 = v35;
          }
          else
          {
            v21 = v35;
            v22 = (unsigned int)v16 - v20;
            v23 = (char *)((char *)L"ms-resource:" - (char *)v35);
            do
            {
              if ( !(v22 + v20) )
                break;
              v24 = *(_WORD *)((char *)v21 + (_QWORD)v23);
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
          v36 = v16;
          *v25 = 0;
          v34 = 47;
          v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v35,
                  (char *)&v34,
                  1uLL);
          v7 = v26;
          if ( v26 >= 0 )
          {
            v34 = 47;
            v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v35,
                    (char *)&v34,
                    1uLL);
            v7 = v27;
            if ( v27 >= 0 )
            {
              if ( v38
                && (v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v35,
                            v17,
                            v38),
                    v7 = v28,
                    v28 < 0) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  126LL,
                  (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                  (const char *)(unsigned int)v28);
              }
              else
              {
                v34 = 47;
                v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v35,
                        (char *)&v34,
                        1uLL);
                v7 = v29;
                if ( v29 >= 0 )
                {
                  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v35,
                          (char *)L"files",
                          5uLL);
                  v7 = v30;
                  if ( v30 >= 0 )
                  {
                    v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &v35,
                            v9,
                            length);
                    v7 = v31;
                    if ( v31 >= 0 )
                    {
                      if ( v40
                        && (v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                    &v35,
                                    v13,
                                    v40),
                            v7 = v32,
                            v32 < 0) )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          138LL,
                          (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                          (const char *)(unsigned int)v32);
                      }
                      else
                      {
                        v7 = 0;
                        *(_QWORD *)a2 = v35;
                        v35 = 0LL;
                        v37 = 0LL;
                        v36 = 0LL;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        133LL,
                        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                        (const char *)(unsigned int)v31);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      130LL,
                      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                      (const char *)(unsigned int)v30);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    129LL,
                    (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                    (const char *)(unsigned int)v29);
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                122LL,
                (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
                (const char *)(unsigned int)v27);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              121LL,
              (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
              (const char *)(unsigned int)v26);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          111LL,
          (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
          (const char *)(unsigned int)v15);
      }
      WindowsDeleteString(v41);
      v41 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
        (const char *)(unsigned int)v11);
    }
    WindowsDeleteString(v42);
    v42 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.common.h",
      (const char *)(unsigned int)v6);
  }
  WindowsDeleteString(string);
  return v7;
}
