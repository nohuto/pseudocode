/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x180267DF8
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18026635C (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180266548 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802686EC (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180065130 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  InputDialMenuStateModel *v1; // rbx
  HWND ForegroundWindow; // rsi
  int v3; // eax
  _QWORD *v4; // rdx
  _QWORD *v5; // rdi
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v10; // [rsp+68h] [rbp+10h] BYREF
  HWND v11; // [rsp+70h] [rbp+18h] BYREF
  HWND v12; // [rsp+78h] [rbp+20h]

  v1 = this;
  ForegroundWindow = GetForegroundWindow();
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCDu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    *((_QWORD *)v1 + 36),
    (_DWORD)ForegroundWindow);
  v11 = 0LL;
  v10 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND, char *, HWND *))(**((_QWORD **)v1 + 38) + 128LL))(
         *((_QWORD *)v1 + 38),
         ForegroundWindow,
         &v10,
         &v11);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v3);
  if ( v10 )
    ForegroundWindow = v11;
  v12 = ForegroundWindow;
  if ( !*((_QWORD *)v1 + 62) )
  {
    try
    {
      v4 = (_QWORD *)((char *)v1 + 216);
      if ( *((_QWORD *)v1 + 30) >= 8uLL )
        v4 = (_QWORD *)*v4;
      v5 = (_QWORD *)((char *)v1 + 480);
      std::wstring::assign((char *)v1 + 480, v4);
      if ( *((_QWORD *)v1 + 63) >= 8uLL )
        v5 = (_QWORD *)*v5;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0xDEu,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6);
      v1 = this;
      ForegroundWindow = v12;
    }
  }
  *((_QWORD *)v1 + 36) = ForegroundWindow;
}
