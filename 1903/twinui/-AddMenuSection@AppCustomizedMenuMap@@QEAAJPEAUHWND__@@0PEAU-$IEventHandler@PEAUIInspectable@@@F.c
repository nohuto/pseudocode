/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180290604
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18028042C (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18013A344 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x18028CEB8 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x18028F734 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18028F7C8 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180291F68 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *inputSink,
        Windows::Foundation::IEventHandler<IInspectable *> *handler,
        EventRegistrationToken *token,
        unsigned int *sectionId)
{
  HRESULT v8; // ebx
  unsigned int v9; // edx
  InputDialCustomizedAppToolsInfo *v11; // rax
  const char *v12; // r9
  unsigned int *v13; // rax
  unsigned int v14; // edi
  unsigned int *v15; // rbx
  unsigned int v16; // [rsp+30h] [rbp-28h]
  std::shared_ptr<MenuSection> menuSection; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+68h] [rbp+10h] BYREF
  HWND__ *_V0; // [rsp+70h] [rbp+18h] BYREF

  _V0 = inputSink;
  _Keyval = viewWindow;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x152u,
    "AddMenuSection: to 0x%08x",
    (_DWORD)viewWindow);
  std::make_shared<MenuSection,HWND__ * &>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&menuSection, &_V0);
  if ( !menuSection._Ptr )
  {
    v8 = -2147024882;
    v9 = 342;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v8);
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return (unsigned int)v8;
  }
  v8 = MenuSection::Initialize(menuSection._Ptr, handler, token);
  if ( v8 < 0 )
  {
    v9 = 343;
    goto LABEL_3;
  }
  try
  {
    v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval);
    std::vector<std::shared_ptr<MenuSection>>::push_back(&v11->menuSections, &menuSection);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x15Cu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v12);
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return v16;
  }
  v13 = std::map<HWND__ *,unsigned int>::operator[](&this->_menuSectionCountForWindow, &_Keyval);
  v14 = *v13;
  menuSection._Ptr->_sectionId = *v13;
  v15 = sectionId;
  *sectionId = v14;
  *std::map<HWND__ *,unsigned int>::operator[](&this->_menuSectionCountForWindow, &_Keyval) = v14 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x162u,
    "Menu Section created with section Id : %d",
    *v15);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  return 0LL;
}
