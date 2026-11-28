/*
 * XREFs of ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18019103C
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180190F20 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1801904F4 (-_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ.c)
 *     ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x180191774 (-s_GetLayoutBufferRect@CAppTransitionManager@@CA-AUCRect@Geometry@@PEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagBuffer(CAppTransitionManager *this, IAppLayoutOperation *pLayoutOp)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  ITemporaryAppVisualArray *ptr; // rcx
  int v8; // esi
  HRESULT v9; // eax
  unsigned int v10; // edx
  HWND__ *hwndBufferTag; // rcx
  bool fBufferTagged; // [rsp+40h] [rbp-9h]
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayoutNew; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayoutOld; // [rsp+50h] [rbp+7h] BYREF
  unsigned int cTempVisuals; // [rsp+58h] [rbp+Fh] BYREF
  Geometry::CRect rcGapOld; // [rsp+60h] [rbp+17h] BYREF
  Geometry::CRect rcGapNew; // [rsp+70h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  spAppLayoutOld.ptr_ = 0LL;
  fBufferTagged = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayoutOld);
  v4 = pLayoutOp->GetOldAppLayout(pLayoutOp, (IAppLayout **)&spAppLayoutOld);
  v5 = v4;
  if ( v4 >= 0 )
  {
    spAppLayoutNew.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayoutNew);
    v6 = pLayoutOp->GetNewAppLayout(pLayoutOp, (IAppLayout **)&spAppLayoutNew);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x294u,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        v6);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayoutNew);
      goto LABEL_23;
    }
    CAppTransitionManager::s_GetLayoutBufferRect(&rcGapOld, spAppLayoutOld.ptr_);
    CAppTransitionManager::s_GetLayoutBufferRect(&rcGapNew, spAppLayoutNew.ptr_);
    ptr = this->_spTempAppVisuals.ptr_;
    if ( ptr && ptr->GetCount(ptr, &cTempVisuals) >= 0 && cTempVisuals )
      rcGapOld = rcGapNew;
    if ( !Geometry::CRect::IsEmpty(&rcGapOld) )
    {
      v8 = 0x1000000;
      if ( !Geometry::CRect::IsEmpty(&rcGapNew) )
        v8 = 25264128;
      v9 = CAppTransitionManager::_EnsureWindowForBufferTag(this);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 702;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
          v9);
LABEL_19:
        if ( !fBufferTagged )
        {
          hwndBufferTag = this->_hwndBufferTag;
          if ( hwndBufferTag )
          {
            DestroyWindow(hwndBufferTag);
            this->_hwndBufferTag = 0LL;
          }
        }
        goto LABEL_22;
      }
      v9 = DwmpTransitionWindowWithRects(
             this->_hwndBufferTag,
             v8 | 0x44u,
             &rcGapOld,
             &rcGapOld,
             (unsigned __int64)&rcGapNew & -(__int64)((v8 & 0x800000) != 0),
             (unsigned __int64)&rcGapNew & -(__int64)((v8 & 0x800000) != 0),
             0LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 711;
        goto LABEL_16;
      }
      fBufferTagged = 1;
    }
    v5 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x291u,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    v4);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayoutOld);
  return v5;
}
