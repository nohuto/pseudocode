/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18027F2E0
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x180276740 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180055B1C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027E894 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027E97C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802830BC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18028F79C (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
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
  _BYTE v23[32]; // [rsp+108h] [rbp-90h] BYREF
  _BYTE v24[40]; // [rsp+128h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v18 = -2LL;
  v17 = a4;
  v16 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x159u,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a9);
  v19 = a9;
  std::wstring::wstring(v20, a6);
  std::wstring::wstring(v21, a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v22, (const struct InputDialToolInfo *)&v19);
  std::wstring::assign(v23, Src);
  std::wstring::assign(v24, a8);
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
        (void *)0x167,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    InputDialMenuItem::~InputDialMenuItem((void **)v22);
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    return v12;
  }
}
