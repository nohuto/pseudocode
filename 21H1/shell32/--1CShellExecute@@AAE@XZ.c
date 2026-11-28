/*
 * XREFs of ??1CShellExecute@@AAE@XZ @ 0x69905435
 * Callers:
 *     ?Release@CShellExecute@@UAGKXZ @ 0x69905400 (-Release@CShellExecute@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CShellExecute::~CShellExecute(CShellExecute *this)
{
  int v2; // eax
  void *v3; // [esp-4h] [ebp-28h]
  void (__stdcall *v4)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v5)(LPVOID); // [esp+10h] [ebp-14h] BYREF

  v3 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_DWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_DWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_DWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_DWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_DWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 8) = &CShellExecute::`vftable'{for `IUpdateViewValueSet'};
  LocalFree(v3);
  LocalFree(*((HLOCAL *)this + 13));
  LocalFree(*((HLOCAL *)this + 14));
  if ( *((_DWORD *)this + 15) )
    RegCloseKey(*((HKEY *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 10));
  CloseHandle(*((HANDLE *)this + 24));
  CloseHandle(*((HANDLE *)this + 33));
  if ( *((_DWORD *)this + 38) )
  {
    v5 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 38);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( *((_DWORD *)this + 37) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 37);
    v5 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
  if ( *((_DWORD *)this + 36) )
  {
    v4 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 36);
    v5 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
  v2 = *((_DWORD *)this + 35);
  if ( v2 )
  {
    *((_DWORD *)this + 35) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 34);
}
