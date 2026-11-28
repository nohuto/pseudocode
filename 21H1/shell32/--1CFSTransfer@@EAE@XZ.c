/*
 * XREFs of ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF
 * Callers:
 *     ??_GCFSTransfer@@EAEPAXI@Z @ 0x69C120A0 (--_GCFSTransfer@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z @ 0x698FA517 (--$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     _SHFlushPrivateProfile@8 @ 0x69C1A840 (_SHFlushPrivateProfile@8.c)
 */

void __thiscall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // eax
  DWORD FileAttributesW; // eax
  int v4; // ecx
  void *v5; // ecx
  void *v6; // ecx
  void *v7; // ecx
  void *v8; // ecx
  int v9; // ecx
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v2 = (const WCHAR *)*((_DWORD *)this + 39);
  *(_DWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_DWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_DWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_DWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_DWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_DWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_DWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*((LPCWSTR *)this + 39), FileAttributesW | 1);
    CoTaskMemFree(*((LPVOID *)this + 39));
  }
  if ( *((_DWORD *)this + 40) )
  {
    SHFlushPrivateProfile();
    CoTaskMemFree(*((LPVOID *)this + 40));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<ICapabilities>((int *)this + 174);
  SafeRelease<IRecycleBinManager>((CRecycleBinManager **)this + 175);
  v4 = *((_DWORD *)this + 176);
  *((_DWORD *)this + 176) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  CoTaskMemFree(*((LPVOID *)this + 27));
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 26) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 26) + 8),
    *((_DWORD *)this + 26));
  if ( *((_DWORD *)this + 35) )
  {
    v11 = *((_DWORD *)this + 35);
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  v12 = 0;
  v5 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
    CloseHandle(v6);
  v12 = 1;
  v7 = (void *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v7) )
    CloseHandle(v8);
  v12 = 2;
  v9 = *((_DWORD *)this + 10);
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), *((_DWORD *)this + 10));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 9);
}
