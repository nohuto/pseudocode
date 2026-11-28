/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180280CE8
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x180277B90 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027FAB4 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802842DC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1802909BC (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        wchar_t *displayText,
        unsigned int knownIcon,
        unsigned int itemId)
{
  HRESULT v11; // ebx
  unsigned int v12; // edx
  const wchar_t *v13; // rdx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  InputDialToolInfo info; // [rsp+50h] [rbp-148h] BYREF
  InputDialMenuItem menuItem; // [rsp+A0h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xFDu,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)viewWindow,
    sectionId,
    itemId);
  if ( knownIcon )
  {
    switch ( knownIcon )
    {
      case 1u:
        v13 = &word_18053474C;
        break;
      case 2u:
        v13 = &word_1805346A4;
        break;
      case 3u:
        v13 = &word_18053469C;
        break;
      case 4u:
        v13 = &icon;
        break;
      case 5u:
        v13 = (const wchar_t *)&unk_180534764;
        break;
      case 6u:
        v13 = (const wchar_t *)&unk_1805346A8;
        break;
      case 7u:
        v13 = (const wchar_t *)&unk_180534768;
        break;
      case 8u:
        v13 = (const wchar_t *)&unk_180534760;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          0x131u,
          "Invalid Icon");
        v11 = -2147024809;
        v12 = 306;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v11);
        return (unsigned int)v11;
    }
  }
  else
  {
    v13 = &word_1805346A0;
  }
  info.Id = itemId;
  std::wstring::wstring(&info.IconText, v13);
  std::wstring::wstring(&info.Text, displayText);
  InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
  v14 = AppCustomizedMenuMap::AddToolToMenuSection(
          &this->_appCustomizedMenuMap,
          viewWindow,
          sectionId,
          insertionIndex,
          &menuItem);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x12Au,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14);
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
    return v15;
  }
  InputDialMenuItem::~InputDialMenuItem(&menuItem);
  std::wstring::_Tidy(&info.Text, 1, 0LL);
  std::wstring::_Tidy(&info.IconText, 1, 0LL);
  v11 = InputDialMenuStateModel::_DismissMenu(this);
  if ( v11 < 0 )
  {
    v12 = 301;
    goto LABEL_24;
  }
  return 0LL;
}
