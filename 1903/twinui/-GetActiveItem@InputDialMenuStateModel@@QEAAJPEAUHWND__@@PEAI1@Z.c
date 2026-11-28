/*
 * XREFs of ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802811C4
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z @ 0x180278F30 (-GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802913E0 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::GetActiveItem(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int *sectionId,
        unsigned int *itemId)
{
  HRESULT ActiveTool; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x18Eu,
    "GetActiveItem: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  ActiveTool = AppCustomizedMenuMap::GetActiveTool(&this->_appCustomizedMenuMap, viewWindow, sectionId, itemId);
  v9 = ActiveTool;
  if ( ActiveTool >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x18Fu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    ActiveTool);
  return v9;
}
