/*
 * XREFs of ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180281B10
 * Callers:
 *     ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z @ 0x18027C750 (-SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x180283A90 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18028648C (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180293538 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SetActiveItemForCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int itemId)
{
  HRESULT active; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x183u,
    "SetActiveItemForCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)viewWindow,
    sectionId,
    itemId);
  InputDialMenuStateModel::UpdateActiveApp(this);
  active = AppCustomizedMenuMap::SetActiveToolForMenuSection(
             &this->_appCustomizedMenuMap,
             viewWindow,
             this->_foregroundApp,
             sectionId,
             itemId);
  if ( active < 0 )
  {
    v9 = 390;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
  if ( active < 0 )
  {
    v9 = 391;
    goto LABEL_3;
  }
  return 0LL;
}
