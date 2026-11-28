/*
 * XREFs of ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1801810F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ @ 0x18017FDC8 (--$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::GetAutohideImmuneWorkArea(IUnknown **this, struct tagRECT *a2)
{
  const RECT *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int8 v6; // cl
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const RECT *)(this + 16);
  *a2 = *v4;
  if ( IsRectEmpty(v4) )
  {
    EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable<>(v6, v5);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           *(this - 15),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1466LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1467LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
