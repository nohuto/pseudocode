/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18008F97C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008FDE0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     InlineIsEqualGUID @ 0x18009A840 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BC73C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CShellExecute::QueryService(
        CShellExecute *this,
        GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // edi
  __int64 v8; // rax
  HRESULT CanCastTo; // esi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  SID **v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  HRESULT result; // eax
  const GUID *v25; // rcx
  void *v26; // r8
  _QWORD *v27; // r9
  const GUID *v28; // rcx
  __int64 v29; // r8
  _QWORD *v30; // r9
  const GUID *v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // r9
  __int64 v34; // r8
  _QWORD *v35; // r9
  bool v36; // zf
  int v37; // eax
  _WORD *v38; // rax
  volatile int *Seed; // rax
  volatile int *v40; // rdx
  LPVOID v41; // rcx
  const GUID *v42; // rcx
  const GUID *v43; // rcx
  void *v44; // r8
  const GUID *v45; // rcx
  void *v46; // r8
  HRESULT v47; // eax
  LPVOID v48; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v50; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  CanCastTo = -2147467263;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v8 )
  {
    if ( *((_QWORD *)this + 13) || *((_DWORD *)this + 49) )
      goto LABEL_39;
    goto LABEL_58;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v11 )
  {
    v36 = *((_QWORD *)this + 16) == 0LL;
LABEL_57:
    if ( v36 )
      goto LABEL_39;
    goto LABEL_58;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_63;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v13 )
  {
LABEL_63:
    if ( !*((_QWORD *)this + 17) )
      goto LABEL_39;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v47 = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    CanCastTo = v47;
    if ( v47 >= 0 )
    {
      v50 = 0LL;
      v48 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v50);
      CanCastTo = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v48 + 24LL))(
                    v48,
                    *((_QWORD *)this + 17),
                    &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                    &v50);
      if ( CanCastTo >= 0 )
        CanCastTo = (*(__int64 (__fastcall **)(__int64, GUID *, const struct _GUID *, void **))(*(_QWORD *)v50 + 24LL))(
                      v50,
                      guidService,
                      a3,
                      a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v50);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_54;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v14 )
  {
    if ( (*((_DWORD *)this + 46) & 0x100100) != 0 )
      goto LABEL_39;
    goto LABEL_58;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v15 )
  {
    v37 = *((_DWORD *)this + 46);
    if ( (v37 & 0x8000) == 0 && (v37 & 0x400) != 0 )
      goto LABEL_39;
    goto LABEL_58;
  }
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v16 )
  {
LABEL_58:
    CanCastTo = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_54;
  }
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v17 )
  {
    if ( (*((_DWORD *)this + 46) & 0x10003) != 1 )
      goto LABEL_39;
    v38 = (_WORD *)*((_QWORD *)this + 14);
    if ( !v38 || *v38 != 46 )
      goto LABEL_39;
    goto LABEL_58;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v18 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v25, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *v30 = v29;
          CanCastTo = 0;
          goto LABEL_52;
        }
        if ( !InlineIsEqualGUID(v28, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          if ( InlineIsEqualGUID(v31, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *v35 = v34;
            CanCastTo = 0;
            goto LABEL_52;
          }
          goto LABEL_76;
        }
        *v33 = v32;
        CanCastTo = 0;
        goto LABEL_53;
      }
      *v27 = v26;
    }
    else
    {
      result = IUnknown_QueryService(*((IUnknown **)this + 28), guidService, a3, a4);
      if ( result != -2147467263 )
        return result;
      Seed = (volatile int *)TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&ppv);
      Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((__int64 *)this + 29, Seed);
      v41 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          (__int64)v41,
          v40);
      }
      if ( !*((_QWORD *)this + 29) )
        return -2147024882;
      *a4 = 0LL;
      if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v42, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *a4 = v44;
          CanCastTo = 0;
          goto LABEL_52;
        }
        if ( !InlineIsEqualGUID(v43, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          if ( InlineIsEqualGUID(v45, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
          {
            *a4 = (void *)v34;
            CanCastTo = 0;
            goto LABEL_52;
          }
LABEL_76:
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v34 + 8), a3, a4);
          if ( CanCastTo == -2147467262 )
            CanCastTo = -2147467262;
LABEL_52:
          if ( CanCastTo < 0 )
            goto LABEL_54;
          goto LABEL_53;
        }
        *a4 = v46;
        CanCastTo = 0;
LABEL_53:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_54;
      }
      *a4 = v26;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 8LL))(v26);
    CanCastTo = 0;
LABEL_54:
    if ( CanCastTo != -2147467263 )
      return CanCastTo;
    goto LABEL_39;
  }
  v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v19 )
  {
    if ( (*((_DWORD *)this + 46) & 0x400) != 0 )
      goto LABEL_39;
    goto LABEL_58;
  }
  v20 = *(_QWORD *)&guidService->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x40AAF578E1380B20LL )
    v20 = *(_QWORD *)guidService->Data4 - 0x36081BD12BA27DBBLL;
  if ( !v20 )
  {
    v36 = *((_QWORD *)this + 33) == 0LL;
    goto LABEL_57;
  }
  v21 = &off_180585810;
  while ( 1 )
  {
    v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v21)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v21)->Revision )
      v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v21)->SubAuthority;
    if ( !v22 )
      break;
    ++v4;
    v21 += 2;
    if ( v4 >= 3 )
      goto LABEL_39;
  }
  if ( (*((_DWORD *)&unk_180585808 + 4 * (int)v4) & *((_DWORD *)this + 46)) != 0 )
  {
    CanCastTo = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_54;
  }
LABEL_39:
  v23 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v23 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( !v23 )
    return CanCastTo;
  return IUnknown_QueryService(*((IUnknown **)this + 28), guidService, a3, a4);
}
