/*
 * XREFs of ?CDBurn_CloseSession@@YAXH@Z @ 0x18044CCE4
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x1802A8EA0 (SHELL32_CDBurn_CloseSession.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801CB1B8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x18044CCA4 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

void __fastcall CDBurn_CloseSession(int a1)
{
  CCloseSession *v2; // rax
  CCloseSession *v3; // rbx

  SHTraceSQMCount(&CDBurn_SQM_CloseSession_Command, 4327);
  v2 = (CCloseSession *)operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *(_DWORD *)v2 = a1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    if ( !SHCreateThread(CCloseSession::s_CloseThreadProc, v3, 5u, 0LL) )
      CCloseSession::`scalar deleting destructor'(v3);
  }
}
