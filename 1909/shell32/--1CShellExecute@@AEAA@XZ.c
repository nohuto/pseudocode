/*
 * XREFs of ??1CShellExecute@@AEAA@XZ @ 0x18008F7F8
 * Callers:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18008F7B0 (-Release@CShellExecute@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

void __fastcall CShellExecute::~CShellExecute(CShellExecute *this)
{
  HKEY v2; // rcx
  volatile int *v3; // rdx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_QWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_QWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CShellExecute::`vftable'{for `IUpdateViewValueSet'};
  LocalFree(*((HLOCAL *)this + 12));
  LocalFree(*((HLOCAL *)this + 13));
  LocalFree(*((HLOCAL *)this + 14));
  v2 = (HKEY)*((_QWORD *)this + 15);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)this + 10));
  CloseHandle(*((HANDLE *)this + 22));
  CloseHandle(*((HANDLE *)this + 27));
  v4 = (void *)*((_QWORD *)this + 32);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 31);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 30);
  if ( v6 )
    CoTaskMemFree(v6);
  v7 = *((_QWORD *)this + 29);
  if ( v7 )
  {
    *((_QWORD *)this + 29) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      v7,
      v3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 28);
}
