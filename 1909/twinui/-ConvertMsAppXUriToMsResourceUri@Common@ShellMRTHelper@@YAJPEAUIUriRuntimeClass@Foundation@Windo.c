/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x1803D3998
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803D3884 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801289B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        ShellMRTHelper::Common *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  char *StringRawBuffer; // r12
  __int64 v9; // rcx
  int v10; // eax
  char *v11; // r13
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdi
  char *v15; // r15
  unsigned __int64 v16; // rsi
  int v17; // eax
  unsigned __int64 v18; // rdx
  _WORD *v19; // rcx
  char *v20; // r9
  unsigned __int64 v21; // r8
  __int16 v22; // ax
  _WORD *v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  HSTRING v27; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v28; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v30; // [rsp+38h] [rbp-20h] BYREF
  __int64 v31; // [rsp+40h] [rbp-18h]
  __int64 v32; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  int v34; // [rsp+A0h] [rbp+48h] BYREF
  UINT32 v35; // [rsp+A8h] [rbp+50h] BYREF
  UINT32 length; // [rsp+B0h] [rbp+58h] BYREF
  UINT32 v37; // [rsp+B8h] [rbp+60h] BYREF

  *(_QWORD *)a2 = 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  v5 = *(_QWORD *)this;
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v5 + 104))(this, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v28 = 0LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, &length);
    WindowsDeleteString(0LL);
    v9 = *(_QWORD *)this;
    v28 = 0LL;
    v10 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v9 + 112))(this, &v28);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v10);
LABEL_40:
      WindowsDeleteString(v28);
      v28 = 0LL;
      goto LABEL_41;
    }
    v27 = 0LL;
    v11 = (char *)WindowsGetStringRawBuffer(v28, &v37);
    WindowsDeleteString(0LL);
    v12 = *(_QWORD *)this;
    v27 = 0LL;
    v13 = (*(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(v12 + 88))(this, &v27);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v13);
LABEL_39:
      WindowsDeleteString(v27);
      v27 = 0LL;
      goto LABEL_40;
    }
    v14 = 12LL;
    v15 = (char *)WindowsGetStringRawBuffer(v27, &v35);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v16 = v37 + v35 + length + 20;
    if ( v16 < 0xC )
      v14 = (unsigned int)v16;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v30,
            v37 + v35 + length + 20);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
        (const char *)(unsigned int)v17);
      goto LABEL_38;
    }
    v18 = v16 + 1;
    if ( v16 + 1 > 0x7FFFFFFF )
    {
      v23 = v30;
    }
    else
    {
      v19 = v30;
      v20 = (char *)((char *)L"ms-resource:" - (char *)v30);
      v21 = (unsigned int)v14 - v18;
      do
      {
        if ( !(v21 + v18) )
          break;
        v22 = *(_WORD *)((char *)v19 + (_QWORD)v20);
        if ( !v22 )
          break;
        *v19++ = v22;
        --v18;
      }
      while ( v18 );
      v23 = v19 - 1;
      if ( v18 )
        v23 = v19;
    }
    *v23 = 0;
    v31 = v14;
    v34 = 47;
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (__int64 *)&v30,
            (char *)&v34,
            1uLL);
    v7 = v24;
    if ( v24 >= 0 )
    {
      v34 = 47;
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              (__int64 *)&v30,
              (char *)&v34,
              1uLL);
      v7 = v24;
      if ( v24 >= 0 )
      {
        if ( v35
          && (v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      (__int64 *)&v30,
                      v15,
                      v35),
              v7 = v24,
              v24 < 0) )
        {
          v25 = 132LL;
        }
        else
        {
          v34 = 47;
          v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  (__int64 *)&v30,
                  (char *)&v34,
                  1uLL);
          v7 = v24;
          if ( v24 >= 0 )
          {
            v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    (__int64 *)&v30,
                    (char *)L"files",
                    5uLL);
            v7 = v24;
            if ( v24 >= 0 )
            {
              v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      (__int64 *)&v30,
                      StringRawBuffer,
                      length);
              v7 = v24;
              if ( v24 >= 0 )
              {
                if ( !v37
                  || (v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              (__int64 *)&v30,
                              v11,
                              v37),
                      v7 = v24,
                      v24 >= 0) )
                {
                  v7 = 0;
                  *(_QWORD *)a2 = v30;
                  v30 = 0LL;
                  v32 = 0LL;
                  v31 = 0LL;
                  goto LABEL_38;
                }
                v25 = 144LL;
              }
              else
              {
                v25 = 139LL;
              }
            }
            else
            {
              v25 = 136LL;
            }
          }
          else
          {
            v25 = 135LL;
          }
        }
      }
      else
      {
        v25 = 128LL;
      }
    }
    else
    {
      v25 = 127LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
      (const char *)(unsigned int)v24);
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
