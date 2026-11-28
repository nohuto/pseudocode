/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802666D0
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180264848 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180264A30 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180267110 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AB1D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180128DF4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18012AE24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  InputDialMenuStateModel *v1; // rbx
  HWND ForegroundWindow; // rsi
  int v3; // eax
  RTL_SRWLOCK *AppId; // rax
  _QWORD *v5; // rdi
  const char *v6; // r9
  _BYTE v7[8]; // [rsp+30h] [rbp-58h] BYREF
  HWND v8; // [rsp+38h] [rbp-50h] BYREF
  HWND v9; // [rsp+40h] [rbp-48h]
  InputDialMenuStateModel *v10; // [rsp+48h] [rbp-40h]
  __int64 v11; // [rsp+50h] [rbp-38h]
  RTL_SRWLOCK v12[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = -2LL;
  v1 = this;
  v10 = this;
  ForegroundWindow = GetForegroundWindow();
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCDu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    *((_QWORD *)v1 + 40),
    (_DWORD)ForegroundWindow);
  v8 = 0LL;
  v7[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND, _BYTE *, HWND *))(**((_QWORD **)v1 + 42) + 128LL))(
         *((_QWORD *)v1 + 42),
         ForegroundWindow,
         v7,
         &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v3);
  if ( v7[0] )
    ForegroundWindow = v8;
  v9 = ForegroundWindow;
  if ( !*((_QWORD *)v1 + 66) )
  {
    try
    {
      AppId = AppCustomizedMenuMap::GetAppId((__int64)v1 + 8, v12);
      v5 = (_QWORD *)((char *)v1 + 512);
      std::wstring::assign((void **)v1 + 64, &AppId->Ptr);
      std::pair<std::wstring,int>::~pair<std::wstring,int>(&v12[0].Ptr);
      if ( *((_QWORD *)v1 + 67) >= 8uLL )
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
      ForegroundWindow = v9;
      v1 = v10;
    }
  }
  *((_QWORD *)v1 + 40) = ForegroundWindow;
}
