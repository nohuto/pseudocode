/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006A180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180043CF8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180044E88 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BA38C (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

HRESULT __fastcall CShellExecute::QueryService(CShellExecute *this, GUID *guidService, IID *riid, void **ppvOut)
{
  unsigned int v4; // edi
  __int64 v8; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  SID **v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  HRESULT result; // eax
  __int64 v24; // rcx
  bool v25; // zf
  _WORD *v26; // rax
  __int64 *Seed; // rax
  HRESULT v28; // eax
  LPVOID v29; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v31; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  *ppvOut = 0LL;
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  v10 = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v8 )
  {
    if ( *((_QWORD *)this + 12) )
      goto LABEL_36;
    v25 = *((_DWORD *)this + 47) == 0;
LABEL_49:
    if ( !v25 )
      goto LABEL_36;
    goto LABEL_50;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v11 )
  {
    if ( !*((_QWORD *)this + 15) )
      goto LABEL_36;
    goto LABEL_50;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_53;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v13 )
  {
LABEL_53:
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_36;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v28 = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    v10 = v28;
    if ( v28 >= 0 )
    {
      v31 = 0LL;
      v29 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v29 + 24LL))(
              v29,
              *((_QWORD *)this + 16),
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &v31);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v31 + 24LL))(
                v31,
                guidService,
                riid,
                ppvOut);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_45:
    if ( v10 != -2147467263 )
      return v10;
    goto LABEL_36;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v14 )
  {
    v25 = (*((_DWORD *)this + 44) & 0x100100) == 0;
    goto LABEL_49;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v15 )
  {
    if ( (*((_DWORD *)this + 44) & 0x8000) == 0 )
    {
      v25 = (*((_DWORD *)this + 44) & 0x400) == 0;
      goto LABEL_49;
    }
LABEL_50:
    v10 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
    goto LABEL_45;
  }
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v16 )
    goto LABEL_50;
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v17 )
  {
    if ( (*((_DWORD *)this + 44) & 0x10003) != 1 )
      goto LABEL_36;
    v26 = (_WORD *)*((_QWORD *)this + 13);
    if ( !v26 )
      goto LABEL_36;
    v25 = *v26 == 46;
    goto LABEL_49;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v18 )
  {
    v24 = *((_QWORD *)this + 28);
    if ( !v24 )
    {
      result = IUnknown_QueryService(*((IUnknown **)this + 27), guidService, riid, ppvOut);
      if ( result != -2147467263 )
        return result;
      Seed = TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((char *)this + 224, Seed);
      if ( ppv )
      {
        ppv = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
      }
      v24 = *((_QWORD *)this + 28);
      if ( !v24 )
        return -2147024882;
    }
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
            v24,
            (__int64)riid,
            ppvOut);
    goto LABEL_45;
  }
  v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v19 )
  {
    v25 = (*((_DWORD *)this + 44) & 0x400) == 0;
    goto LABEL_49;
  }
  v20 = &off_1805828A0;
  while ( 1 )
  {
    v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v20)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v20)->Revision )
      v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v20)->SubAuthority;
    if ( !v21 )
      break;
    ++v4;
    v20 += 2;
    if ( v4 >= 3 )
      goto LABEL_36;
  }
  if ( (*((_DWORD *)&unk_180582898 + 4 * (int)v4) & *((_DWORD *)this + 44)) != 0 )
  {
    v10 = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
    goto LABEL_45;
  }
LABEL_36:
  v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( !v22 )
    return v10;
  return IUnknown_QueryService(*((IUnknown **)this + 27), guidService, riid, ppvOut);
}
