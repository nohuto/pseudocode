/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802809B4
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180283358 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18027F15C (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285348 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180290374 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180292594 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *v2; // r14
  char v3; // si
  int active; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  InputDialMenuStateModel *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (unsigned int *)((char *)this + 592);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x210u,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    *((_DWORD *)this + 148));
  v8 = this;
  v3 = 1;
  v9 = 1;
  active = AppCustomizedMenuMap::SetActiveToolIndex(
             (InputDialMenuStateModel *)((char *)this + 8),
             *((HWND *)this + 36),
             *v2);
  v5 = active;
  if ( active < 0 )
  {
    v6 = 539LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    goto LABEL_7;
  }
  active = AppCustomizedMenuMap::GetActiveToolInfo(
             (InputDialMenuStateModel *)((char *)this + 8),
             *((HWND *)this + 36),
             v2,
             (InputDialMenuStateModel *)((char *)this + 520),
             (bool *)this + 512);
  v5 = active;
  if ( active < 0 )
  {
    v6 = 545LL;
    goto LABEL_5;
  }
  InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
  v9 = 0;
  v5 = 0;
  v3 = 0;
LABEL_7:
  if ( v3 )
  {
    v9 = 0;
    lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()((__int64 *)&v8);
  }
  return v5;
}
