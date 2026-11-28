/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005A020
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800274BC (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180028040 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014DE04 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UITe.c)
 */

HRESULT __fastcall CShellExecute::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  unsigned int v4; // ebx
  CShellExecute *v8; // rbp
  HRESULT Instance; // edi
  LPVOID *ppv; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  IUnknown *v15; // rax
  const GUID *v16; // rcx
  void *v17; // r8
  _QWORD *v18; // r9
  char *v19; // r8
  _QWORD *v20; // r9
  HRESULT result; // eax
  char *Seed; // rax
  volatile int *v23; // rdx
  __int64 v24; // rcx
  const GUID *v25; // rcx
  SID **v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // [rsp+30h] [rbp-58h] BYREF
  __int64 v29; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  *ppvOut = 0LL;
  v8 = (CShellExecute *)this;
  Instance = -2147467263;
  if ( *(_OWORD *)guidService != *(_OWORD *)&SID_ShellExecute.Revision )
  {
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IWowExecuteCallback.Data4 )
    {
      if ( !this[15] )
        goto LABEL_69;
      goto LABEL_67;
    }
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IShellBrowser.Data4
      || *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)SID_SInPlaceBrowser.SubAuthority )
    {
      if ( !this[16] )
        goto LABEL_69;
      v28 = 0LL;
      ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v28);
      Instance = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, ppv);
      if ( Instance >= 0 )
      {
        v29 = 0LL;
        v11 = v28;
        v12 = *v28;
        v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v29);
        Instance = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, __int64))(v12 + 24))(
                     v11,
                     *((_QWORD *)v8 + 16),
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     v13);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v29 + 24LL))(
                       v29,
                       guidService,
                       riid,
                       ppvOut);
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v29);
      }
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
LABEL_68:
      if ( Instance != -2147467263 )
        return Instance;
      goto LABEL_69;
    }
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IDDEConnected.Data4 )
    {
      if ( ((_DWORD)this[22] & 0x100100) != 0 )
        goto LABEL_69;
      goto LABEL_67;
    }
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4 )
    {
      v14 = *((_DWORD *)this + 44);
      if ( (v14 & 0x8000) != 0 || (v14 & 0x400) == 0 )
        goto LABEL_67;
      goto LABEL_69;
    }
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_ICreatingProcessError.Data4 )
    {
      goto LABEL_67;
    }
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IOpenWithTypeOverride.Data4 )
    {
      if ( ((_DWORD)this[22] & 0x10003) == 1 )
      {
        v15 = this[13];
        if ( v15 )
        {
          if ( LOWORD(v15->lpVtbl) == 46 )
            goto LABEL_67;
        }
      }
      goto LABEL_69;
    }
    if ( *(_QWORD *)&guidService->Data1 != *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1
      || *(_QWORD *)guidService->Data4 != *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4 )
    {
      if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision
        && *(_QWORD *)guidService->Data4 == *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority )
      {
        if ( ((_DWORD)this[22] & 0x400) != 0 )
          goto LABEL_69;
      }
      else
      {
        v26 = &off_180509B80;
        while ( *(_QWORD *)&guidService->Data1 != *(_QWORD *)&(*v26)->Revision
             || *(_QWORD *)guidService->Data4 != *(_QWORD *)(*v26)->SubAuthority )
        {
          ++v4;
          v26 += 2;
          if ( v4 >= 3 )
            goto LABEL_69;
        }
        if ( (*((_DWORD *)&unk_180509B78 + 4 * (int)v4) & *((_DWORD *)v8 + 44)) == 0 )
          goto LABEL_69;
        this = (IUnknown **)v8;
      }
LABEL_67:
      Instance = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppvOut);
      goto LABEL_68;
    }
    if ( this[28] )
    {
      *ppvOut = 0LL;
      if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v16, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *v20 = v19;
          Instance = 0;
          goto LABEL_43;
        }
        goto LABEL_42;
      }
      *v18 = v17;
    }
    else
    {
      result = IUnknown_QueryService(this[27], guidService, riid, ppvOut);
      if ( result != -2147467263 )
        return result;
      Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v28);
      Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((__int64 *)v8 + 28, Seed);
      v24 = (__int64)v28;
      if ( v28 )
      {
        v28 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          v24,
          v23);
      }
      if ( !*((_QWORD *)v8 + 28) )
        return -2147024882;
      *ppvOut = 0LL;
      if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v25, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *ppvOut = v19;
          Instance = 0;
LABEL_43:
          if ( Instance >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvOut + 8LL))(*ppvOut);
          goto LABEL_68;
        }
LABEL_42:
        Instance = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::CanCastTo(
                     v19 + 40,
                     riid,
                     ppvOut);
        goto LABEL_43;
      }
      *ppvOut = v17;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 8LL))(v17);
    Instance = 0;
    goto LABEL_68;
  }
  if ( !this[12] && !*((_DWORD *)this + 47) )
    goto LABEL_67;
LABEL_69:
  v27 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v27 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v27 )
    return IUnknown_QueryService(*((IUnknown **)v8 + 27), guidService, riid, ppvOut);
  return Instance;
}
