/*
 * XREFs of ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1801F4A88
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1801F5EB4 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F61C0 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F6448 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F72BC (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180202DD4 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 */

void __fastcall InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(InputDialMenuStateModel *this)
{
  int ActiveToolInfo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x22Bu,
    "UpdateCurrentlyActiveToolInfo");
  ActiveToolInfo = AppCustomizedMenuMap::GetActiveToolInfo(
                     (InputDialMenuStateModel *)((char *)this + 8),
                     *((HWND *)this + 36),
                     (unsigned int *)this + 148,
                     (InputDialMenuStateModel *)((char *)this + 520),
                     (bool *)this + 512);
  if ( ActiveToolInfo < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      561LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)ActiveToolInfo);
    __debugbreak();
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x233u,
    "UpdateCurrentlyActiveToolInfo: _selectedTool.ActiveToolIndex=%d, _selectedTool.IsGlobal=%d",
    *((_DWORD *)this + 148),
    *((unsigned __int8 *)this + 512));
}
