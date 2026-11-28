/*
 * XREFs of ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18028042C
 * Callers:
 *     ?Register@CInputDialExperienceManager@@UEAAJ_K0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAIPEAUEventRegistrationToken@@@Z @ 0x18027B560 (-Register@CInputDialExperienceManager@@UEAAJ_K0PEAU-$IEventHandler@PEAUIInspectable@@@Foundation.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180290604 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180291108 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::AddCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        HWND__ *inputSink,
        Windows::Foundation::IEventHandler<IInspectable *> *handler,
        EventRegistrationToken *token,
        unsigned int *sectionId)
{
  HRESULT v10; // ebx
  unsigned int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xEBu,
    "AddCustomMenuSection: View window hwnd=0x%08x, input sink = hwnd=0x%08x",
    (_DWORD)viewWindow,
    (_DWORD)inputSink);
  v10 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(&this->_appCustomizedMenuMap, viewWindow);
  if ( v10 < 0 )
  {
    v11 = 236;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v10);
    return (unsigned int)v10;
  }
  v10 = AppCustomizedMenuMap::AddMenuSection(
          &this->_appCustomizedMenuMap,
          viewWindow,
          inputSink,
          handler,
          token,
          sectionId);
  if ( v10 < 0 )
  {
    v11 = 237;
    goto LABEL_3;
  }
  return 0LL;
}
