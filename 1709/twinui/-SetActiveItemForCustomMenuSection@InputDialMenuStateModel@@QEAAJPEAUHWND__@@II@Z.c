/*
 * XREFs of ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028D700
 * Callers:
 *     ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z @ 0x180288790 (-SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F2C4 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180291B34 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029E884 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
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
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x182u,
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
    v9 = 389;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
  if ( active < 0 )
  {
    v9 = 390;
    goto LABEL_3;
  }
  return 0LL;
}
