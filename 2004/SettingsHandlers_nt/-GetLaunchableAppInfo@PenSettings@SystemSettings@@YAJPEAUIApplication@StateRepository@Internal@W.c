/*
 * XREFs of ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1801623DC
 * Callers:
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180160FA0 (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801BA9A4 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180162784 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::GetLaunchableAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::PenSettings::AppInfo *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  char v10; // si
  bool v11; // zf
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  SystemSettings::PenSettings *StringRawBuffer; // rax
  const unsigned __int16 *v18; // rdx
  PCWSTR v19; // rax
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  char *v22; // rax
  unsigned __int64 v23; // r8
  char *v24; // rax
  const char *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v29; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v30[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v32; // [rsp+70h] [rbp+8h] BYREF
  __int64 v33; // [rsp+88h] [rbp+20h]

  v30[1] = (HSTRING)-2LL;
  v32 = 0;
  v7 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *, struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, struct SystemSettings::PenSettings::AppInfo *))(*(_QWORD *)this + 872LL))(
         this,
         &v32,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = 1;
  v11 = v32 == 1;
  *((_BYTE *)a3 + 64) = v32 != 1;
  if ( v11 )
    return 0LL;
  WindowsDeleteString(0LL);
  v30[0] = 0LL;
  v12 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, HSTRING *))(*(_QWORD *)this + 280LL))(this, v30);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v12);
LABEL_39:
    WindowsDeleteString(v30[0]);
    return v8;
  }
  v29 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)a2 + 48LL))(
          a2,
          this,
          &v29);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  v15 = v29;
  WindowsDeleteString(0LL);
  string = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, &string);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v16);
    WindowsDeleteString(string);
    string = 0LL;
LABEL_9:
    v14 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_39;
  }
  StringRawBuffer = (SystemSettings::PenSettings *)WindowsGetStringRawBuffer(v30[0], 0LL);
  if ( SystemSettings::PenSettings::IsBlockedAumid(StringRawBuffer, v18) )
  {
    v20 = -1LL;
  }
  else
  {
    v19 = WindowsGetStringRawBuffer(string, 0LL);
    v20 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( v19[v21] );
    if ( v21 < 3 || *v19 != 64 || v19[1] != 123 || v19[v21 - 1] != 125 )
      goto LABEL_23;
  }
  v10 = 0;
LABEL_23:
  *((_BYTE *)a3 + 64) = v10;
  try
  {
    v22 = (char *)WindowsGetStringRawBuffer(v30[0], 0LL);
    if ( *(_WORD *)v22 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( *(_WORD *)&v22[2 * v23] );
    }
    else
    {
      v23 = 0LL;
    }
    std::wstring::assign((void **)a3, v22, v23);
    v24 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( *(_WORD *)v24 )
    {
      do
        ++v20;
      while ( *(_WORD *)&v24[2 * v20] );
    }
    else
    {
      v20 = 0LL;
    }
    std::wstring::assign((void **)a3 + 4, v24, v20);
  }
  catch ( ... )
  {
    LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3D,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
                     v25);
    WindowsDeleteString(string);
    string = 0LL;
    v27 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v8 = v33;
    goto LABEL_39;
  }
  WindowsDeleteString(string);
  string = 0LL;
  v26 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  WindowsDeleteString(v30[0]);
  return 0LL;
}
