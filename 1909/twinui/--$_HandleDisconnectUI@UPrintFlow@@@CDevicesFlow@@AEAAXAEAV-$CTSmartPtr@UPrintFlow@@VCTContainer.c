/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18038ED44
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180390250 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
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
      CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(v4 + 40));
      CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(v4 + 32));
      operator delete((void *)v4);
    }
  }
  else
  {
    *(_QWORD *)(v3 + 24) = 0LL;
  }
}
