/*
 * XREFs of ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x18015F690
 * Callers:
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x18015FE24 (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180160ACC (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::PenSettings::GetAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        void **a3,
        struct SystemSettings::PenSettings::PenLaunchableAppInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v7; // ebx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // rbx
  char *StringRawBuffer; // rax
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+28h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-A0h]
  __int64 v26; // [rsp+40h] [rbp-98h]
  void *v27[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-70h]
  void *v29[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v30; // [rsp+80h] [rbp-58h]
  unsigned __int64 v31; // [rsp+88h] [rbp-50h]
  char v32; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v26 = -2LL;
  v28 = 7LL;
  v27[2] = 0LL;
  LOWORD(v27[0]) = 0;
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(v29[0]) = 0;
  v32 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v27,
                        a4);
  v7 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
LABEL_3:
    if ( v31 >= 8 )
      operator delete(v29[0]);
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(v29[0]) = 0;
    if ( v28 >= 8 )
      operator delete(v27[0]);
    return v7;
  }
  if ( v32 )
  {
    *(_QWORD *)v22 = 0LL;
    v9 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *))(*(_QWORD *)this + 96LL))(this, v22);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v9);
LABEL_11:
      v10 = *(_QWORD *)v22;
      if ( *(_QWORD *)v22 )
      {
        *(_QWORD *)v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_3;
    }
    v23 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v22 + 96LL))(*(_QWORD *)v22, &v23);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_15;
    }
    string = 0LL;
    v13 = v23;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 128LL))(v13, &string);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_15:
      v12 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_11;
    }
    try
    {
      v15 = -1LL;
      if ( a3 != v29 )
        std::wstring::assign(a3, v29, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      if ( *(_WORD *)StringRawBuffer )
      {
        do
          ++v15;
        while ( *(_WORD *)&StringRawBuffer[2 * v15] );
      }
      else
      {
        v15 = 0LL;
      }
      std::wstring::assign(a3 + 4, StringRawBuffer, v15);
    }
    catch ( ... )
    {
      v25 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x36,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
              v17);
      WindowsDeleteString(string);
      string = 0LL;
      v20 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = *(_QWORD *)v22;
      if ( *(_QWORD *)v22 )
      {
        *(_QWORD *)v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( v31 >= 8 )
        operator delete(v29[0]);
      v31 = 7LL;
      v30 = 0LL;
      LOWORD(v29[0]) = 0;
      if ( v28 >= 8 )
        operator delete(v27[0]);
      return v25;
    }
    WindowsDeleteString(string);
    string = 0LL;
    v18 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 )
    {
      *(_QWORD *)v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  *((_BYTE *)a3 + 64) = v32;
  if ( v31 >= 8 )
    operator delete(v29[0]);
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(v29[0]) = 0;
  if ( v28 >= 8 )
    operator delete(v27[0]);
  return 0LL;
}
