/*
 * XREFs of ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x1801F1530
 * Callers:
 *     ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1801E68E0 (-AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAcce.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1801F05BC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1801F1784 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F5130 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180202214 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        struct Windows::Storage::Streams::IRandomAccessStreamReference *a6,
        unsigned int a7)
{
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // [rsp+50h] [rbp-148h] BYREF
  void *v18[4]; // [rsp+58h] [rbp-140h] BYREF
  void *v19[5]; // [rsp+78h] [rbp-120h] BYREF
  void *v20; // [rsp+A0h] [rbp-F8h] BYREF
  void *v21; // [rsp+A8h] [rbp-F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x13Au,
    "AddIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  v17 = a7;
  std::wstring::wstring((__int64)v18, (void *)&word_180453F83[1]);
  std::wstring::wstring((__int64)v19, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)&v20, (const struct InputDialToolInfo *)&v17);
  v11 = InputDialMenuStateModel::AddImagePixelBufferToMenuItem(this, (struct InputDialMenuItem *)&v20, a6);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    std::wstring::assign(&v21, &unk_1804BA8AC);
  }
  v12 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)&v20);
  v13 = v12;
  if ( v12 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem(&v20);
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    v15 = InputDialMenuStateModel::_DismissMenu(this);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        328LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      325LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
    InputDialMenuItem::~InputDialMenuItem(&v20);
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    return v13;
  }
}
