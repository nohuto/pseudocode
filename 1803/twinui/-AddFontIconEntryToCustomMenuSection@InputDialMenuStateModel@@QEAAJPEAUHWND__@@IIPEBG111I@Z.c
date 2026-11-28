/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x1801F12F0
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x1801E67D0 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1801F05BC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F5130 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180202214 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *Src,
        unsigned __int16 *a8,
        unsigned int a9)
{
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // [rsp+40h] [rbp-158h]
  unsigned int v17; // [rsp+44h] [rbp-154h]
  __int64 v18; // [rsp+48h] [rbp-150h]
  unsigned int v19; // [rsp+50h] [rbp-148h] BYREF
  void *v20[4]; // [rsp+58h] [rbp-140h] BYREF
  void *v21[5]; // [rsp+78h] [rbp-120h] BYREF
  int v22[26]; // [rsp+A0h] [rbp-F8h] BYREF
  void *v23; // [rsp+108h] [rbp-90h] BYREF
  void *v24; // [rsp+128h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v18 = -2LL;
  v17 = a4;
  v16 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x158u,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a9);
  v19 = a9;
  std::wstring::wstring((__int64)v20, a6);
  std::wstring::wstring((__int64)v21, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v22, (const struct InputDialToolInfo *)&v19);
  std::wstring::assign(&v23, Src);
  std::wstring::assign(&v24, a8);
  v11 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          v16,
          v17,
          (const struct InputDialMenuItem *)v22);
  v12 = v11;
  if ( v11 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem((void **)v22);
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    v14 = InputDialMenuStateModel::_DismissMenu(this);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        358LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      354LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    InputDialMenuItem::~InputDialMenuItem((void **)v22);
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    return v12;
  }
}
