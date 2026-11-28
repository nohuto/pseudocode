/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18030D9D4
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18030ED30 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 */

void __fastcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = *a2;
  if ( *(_BYTE *)(*a2 + 12) && *(_BYTE *)v3 && !*(_BYTE *)(v3 + 1) )
  {
    *a3 = 0;
    v4 = *a2;
    *a2 = 0LL;
    if ( v4 )
    {
      AgileGitPtr::~AgileGitPtr((AgileGitPtr *)(v4 + 40));
      AgileGitPtr::~AgileGitPtr((AgileGitPtr *)(v4 + 32));
      operator delete((void *)v4);
    }
  }
  else
  {
    *(_QWORD *)(v3 + 24) = 0LL;
  }
}
