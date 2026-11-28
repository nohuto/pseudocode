/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180265714
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x18024B010 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065D28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1802586C4 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18025B578 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180268530 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        int a3,
        unsigned int a4,
        unsigned __int16 *Src,
        unsigned int a6,
        unsigned int a7)
{
  int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v17; // [rsp+50h] [rbp-148h] BYREF
  void *v18[4]; // [rsp+58h] [rbp-140h] BYREF
  void *v19[5]; // [rsp+78h] [rbp-120h] BYREF
  int v20[44]; // [rsp+A0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xFDu,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  if ( a6 )
  {
    switch ( a6 )
    {
      case 1u:
        v13 = &unk_1804F8DAC;
        break;
      case 2u:
        v13 = &unk_1804F8DB0;
        break;
      case 3u:
        v13 = &unk_1804F8D68;
        break;
      case 4u:
        v13 = &unk_1804F8DA8;
        break;
      case 5u:
        v13 = &unk_1804F8D94;
        break;
      case 6u:
        v13 = &unk_1804F8E30;
        break;
      case 7u:
        v13 = &unk_1804F8E34;
        break;
      case 8u:
        v13 = &unk_1804F8D98;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          0x131u,
          "Invalid Icon");
        v11 = -2147024809;
        v12 = 306LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
    }
  }
  else
  {
    v13 = &unk_1804F8D64;
  }
  v17 = a7;
  std::wstring::wstring(v18, v13);
  std::wstring::wstring(v19, Src);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v20, (const struct InputDialToolInfo *)&v17);
  v14 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v20);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    InputDialMenuItem::~InputDialMenuItem((void **)v20);
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    return v15;
  }
  InputDialMenuItem::~InputDialMenuItem((void **)v20);
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v18, 1, 0LL);
  v11 = InputDialMenuStateModel::_DismissMenu(this);
  if ( v11 < 0 )
  {
    v12 = 301LL;
    goto LABEL_24;
  }
  return 0LL;
}
