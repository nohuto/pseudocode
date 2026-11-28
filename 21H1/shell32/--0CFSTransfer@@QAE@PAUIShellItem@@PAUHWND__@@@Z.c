/*
 * XREFs of ??0CFSTransfer@@QAE@PAUIShellItem@@PAUHWND__@@@Z @ 0x69C11A66
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C1A704 (-s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CFSTransfer *__thiscall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *punk, HWND a3)
{
  *((_DWORD *)this + 171) = -1;
  *(_DWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_DWORD *)this + 177) = a3;
  *((_DWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_DWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_DWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_DWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_DWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_DWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 2;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 30) = 128;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 178) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 0;
  IUnknown_Set((IUnknown **)this + 26, punk);
  return this;
}
