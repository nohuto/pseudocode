/*
 * XREFs of ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18041C628
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180427214 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CFSTransfer *__fastcall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *a2, HWND a3)
{
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 2;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 48) = 128;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 196) = -1;
  *(_QWORD *)((char *)this + 788) = 0LL;
  *((_QWORD *)this + 103) = a3;
  *((_DWORD *)this + 208) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  IUnknown_Set((IUnknown **)this + 20, a2);
  return this;
}
