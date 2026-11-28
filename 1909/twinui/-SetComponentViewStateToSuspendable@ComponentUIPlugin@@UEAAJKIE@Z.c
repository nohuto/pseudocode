/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A0A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801323C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A079C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A1864 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64); // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v22; // [rsp+50h] [rbp+20h] BYREF

  v20[1] = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, a3, v20);
  v12 = v8;
  if ( v8 < 0 )
  {
    v13 = 264LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_20;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v10, v9, v11);
  v22 = 0LL;
  v14 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          v20,
          &v22);
  v12 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v22 + 88LL))(
            v22,
            L"CUI_IsSuspendable",
            a4);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v22 + 88LL))(
              v22,
              L"CUI_IsShowRequested",
              0LL);
      v12 = v14;
      if ( v14 >= 0 )
      {
        v17 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v20[0] + 392LL);
        if ( a4 )
        {
          v8 = v18(v20[0], 1LL);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 282LL;
            goto LABEL_18;
          }
        }
        else
        {
          v8 = v18(v20[0], 3LL);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 286LL;
            goto LABEL_18;
          }
        }
        v12 = 0;
        goto LABEL_20;
      }
      v15 = 277LL;
    }
    else
    {
      v15 = 271LL;
    }
  }
  else
  {
    v15 = 269LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v14);
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  return v12;
}
