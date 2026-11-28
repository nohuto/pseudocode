/*
 * XREFs of ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801B6D08
 * Callers:
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB110 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues(
        Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *this)
{
  int v1; // ebp
  int v2; // edi
  int v3; // esi
  int v5; // ebx

  v1 = *((_DWORD *)this + 18);
  v2 = *((_DWORD *)this + 17);
  v3 = *((_DWORD *)this + 16);
  v5 = *((_DWORD *)this + 14);
  memset_0(this, 0, 0x1078uLL);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 18) = v1;
  *((_DWORD *)this + 17) = v2;
  *((_DWORD *)this + 16) = v3;
  *((_DWORD *)this + 14) = v5;
  *(_DWORD *)this = 4216;
  *((_DWORD *)this + 11) = 0x20000;
}
