/*
 * XREFs of ?Invoke@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18014DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::Invoke(PVOID pv, HWND a2)
{
  _TP_WORK *ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ThreadpoolWork = CreateThreadpoolWork(
                     SystemSettings::WorkplaceHandlers::CAccountEnthusiast::s_DeviceManagementWorker,
                     pv,
                     0LL);
  *((_QWORD *)pv + 32) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
