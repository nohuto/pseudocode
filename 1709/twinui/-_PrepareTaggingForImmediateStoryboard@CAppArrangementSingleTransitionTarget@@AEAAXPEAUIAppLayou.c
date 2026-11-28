/*
 * XREFs of ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801930FC
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180192540 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18018FDCC (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x180192D74 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x180192EF4 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     s_ComputeDragVisualDestinationRect @ 0x1801936A8 (s_ComputeDragVisualDestinationRect.c)
 *     s_GetAlignedRectsForApp @ 0x18019371C (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual)
{
  APP_LAYOUT_ANIMATION_TYPE v6; // eax
  bool v7; // zf
  Geometry::CRect rcLayoutOld; // xmm0
  Geometry::CRect *p_rcBeginSource; // r15
  APP_LAYOUT_ANIMATION_TYPE v10; // r13d
  int v11; // esi
  Geometry::CRect *p_rcBeginDest; // r14
  int left; // eax
  int v14; // ecx
  int v15; // eax
  CAppTransitionTargetBase *v16; // rcx
  Geometry::CRect rcLayoutNew; // xmm1
  Geometry::CRect *p_rcEndDest; // rdx
  const Geometry::CRect *v19; // rcx
  bool v20; // r13
  Geometry::CRect rcEndDest; // xmm0
  Geometry::CRect rcEndSource; // xmm1
  DWMTRANSITION_TARGET v23; // eax
  char v24; // dl
  Geometry::CRect *v25; // rbx
  LANGID ThreadUILanguage; // ax
  bool v27; // al
  int right; // eax
  DWMTRANSITION_TARGET v29; // eax
  Geometry::CRect v30; // xmm0
  Geometry::CRect v31; // xmm1
  HWND__ *hwndOriginal; // rax
  unsigned __int8 v33; // r12
  Geometry::CRect *p_rcLayoutNew; // rbx
  HMONITOR v35; // r15
  HMONITOR v36; // rax
  tagRECT v37; // xmm0
  int v38; // r9d
  bool fFakeLeftDivider; // [rsp+30h] [rbp-40h] BYREF
  bool fFakeRightDivider; // [rsp+31h] [rbp-3Fh] BYREF
  tagRECT rcMinimizeRect; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+50h] [rbp-20h] BYREF
  Geometry::CRect rcIntersect; // [rsp+58h] [rbp-18h] BYREF

  spAppView.ptr_ = 0LL;
  *(_QWORD *)&rcMinimizeRect.left = pTempAppVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  if ( pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) >= 0 )
  {
    v6 = pOpItem->GetAnimationType(pOpItem);
    v7 = pTempAppVisual == 0LL;
    rcLayoutOld = this->_rcLayoutOld;
    p_rcBeginSource = &this->_transitionInfo.rcBeginSource;
    v10 = v6;
    v11 = 696614912;
    p_rcBeginDest = &this->_transitionInfo.rcBeginDest;
    this->_transitionInfo.rcBeginSource = rcLayoutOld;
    if ( !v7 )
      rcLayoutOld = this->_rcTempAppVisualLayout;
    left = p_rcBeginSource->left;
    v14 = -this->_transitionInfo.rcBeginSource.top;
    *p_rcBeginDest = rcLayoutOld;
    this->_transitionInfo.rcBeginSource.bottom += v14;
    v15 = -left;
    this->_transitionInfo.rcBeginSource.top += v14;
    p_rcBeginSource->left += v15;
    this->_transitionInfo.rcBeginSource.right += v15;
    MatchRectAspectRatio(&this->_transitionInfo.rcBeginSource, &this->_transitionInfo.rcBeginDest);
    if ( v10 == ALAT_EVICT_DESKTOP_STYLE_CLOSE )
    {
      this->_transitionInfo.target = DWMTARGET_DESKTOPAPPCLOSE;
      v11 = 697663488;
      goto LABEL_73;
    }
    if ( v10 == ALAT_EVICT_DESKTOP_STYLE_MINIMIZE )
    {
      v33 = 1;
    }
    else
    {
      if ( v10 != ALAT_INCOMING_DESKTOP_STYLE_RESTORE )
      {
        if ( v10 == ALAT_EVICT_CLOSE )
        {
          v29 = DWMTARGET_APPCLOSED;
        }
        else
        {
          if ( v10 != ALAT_EVICT_BACK )
          {
            if ( this->_appVisualType == TAVT_UNDERPAN )
            {
              rcLayoutNew = this->_rcLayoutNew;
              p_rcEndDest = &this->_transitionInfo.rcEndDest;
              this->_transitionInfo.target = DWMTARGET_REPOSITION;
              this->_transitionInfo.rcEndDest = rcLayoutNew;
LABEL_15:
              this->_transitionInfo.rcEndSource = *p_rcBeginSource;
              MatchRectAspectRatio(&this->_transitionInfo.rcEndSource, p_rcEndDest);
              goto LABEL_73;
            }
            if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this) && pOpItem->GetPresentedNew(pOpItem) )
            {
              this->_transitionInfo.target = DWMTARGET_THUMBNAIL;
              s_ComputeDragVisualDestinationRect(
                &this->_rcLayoutNew,
                &this->_transitionInfo.rcBeginDest,
                &this->_transitionInfo.rcEndDest);
              p_rcEndDest = &this->_transitionInfo.rcEndDest;
              goto LABEL_15;
            }
            if ( pOpItem->GetPresentedOld(pOpItem) && pOpItem->GetPresentedNew(pOpItem) )
            {
              v20 = Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew) || *(_QWORD *)&rcMinimizeRect.left;
              fFakeLeftDivider = 1;
              fFakeRightDivider = 1;
              s_GetAlignedRectsForApp(
                v19,
                &this->_rcLayoutNew,
                &this->_transitionInfo.rcEndSource,
                &this->_transitionInfo.rcEndDest,
                &fFakeLeftDivider,
                &fFakeRightDivider);
              if ( !fFakeLeftDivider )
                v11 = 696549376;
              if ( !fFakeRightDivider )
                v11 &= ~0x8000u;
              if ( v20 )
              {
                rcEndDest = this->_transitionInfo.rcEndDest;
                rcEndSource = this->_transitionInfo.rcEndSource;
                this->_transitionInfo.target = DWMTARGET_STATIC;
                *p_rcBeginDest = rcEndDest;
                *p_rcBeginSource = rcEndSource;
                if ( Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew) )
                  v11 = v11 & 0xDFDFFFFF | 0x200000;
              }
              else
              {
                this->_transitionInfo.target = DWMTARGET_RESIZE;
              }
              goto LABEL_73;
            }
            if ( !pOpItem->GetPresentedOld(pOpItem) || pOpItem->GetPresentedNew(pOpItem) )
            {
LABEL_73:
              this->_transitionInfo.dwTargetMask = CAppTransitionTargetBase::_GetDwmTargetFlag(
                                                     v16,
                                                     this->_transitionInfo.hwndApp,
                                                     0,
                                                     v11);
              goto LABEL_74;
            }
            *(_QWORD *)&rcIntersect.left = 0LL;
            *(_QWORD *)&rcIntersect.right = 0LL;
            if ( this->_appVisualType == TAVT_DROPFEEDBACK
              && !IntersectRect(&rcIntersect, &this->_transitionInfo.rcBeginDest, &this->_state.rcWorkArea) )
            {
              this->_transitionInfo.target = DWMTARGET_EXCLUDE;
              v11 = 671449088;
              SetRectEmpty(&this->_transitionInfo.rcBeginSource);
              SetRectEmpty(&this->_transitionInfo.rcBeginDest);
              SetRectEmpty(&this->_transitionInfo.rcEndSource);
              SetRectEmpty(&this->_transitionInfo.rcEndDest);
              goto LABEL_73;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || (this->_state.aastType & 0x18) != 0 )
            {
              v24 = 1;
              if ( (this->_state.aastType & 1) != 0 )
              {
                this->_transitionInfo.target = DWMTARGET_APPOUTGOINGMAXIMIZE;
                goto LABEL_44;
              }
              v23 = (2 * (this->_state.aastType & 4)) | 0x17;
            }
            else
            {
              v23 = DWMTARGET_APPOUTGOING;
              v24 = 0;
              if ( this->_state.atType == DesktopStyleAppArrangement )
                v23 = DWMTARGET_STATIC;
            }
            this->_transitionInfo.target = v23;
LABEL_44:
            v25 = &this->_transitionInfo.rcEndDest;
            this->_transitionInfo.rcEndDest = *p_rcBeginDest;
            if ( !v24 )
              goto LABEL_53;
            ThreadUILanguage = GetThreadUILanguage();
            v27 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
            if ( v10 != ALAT_EVICT_LEFT )
            {
              if ( v10 == ALAT_EVICT_RIGHT )
                goto LABEL_51;
              v11 = 696516608;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || !v27 )
            {
              right = p_rcBeginDest->left + this->_state.rcWorkArea.left - this->_transitionInfo.rcBeginDest.right;
LABEL_52:
              v25->left = right;
              this->_transitionInfo.rcEndDest.right = v25->left
                                                    + this->_transitionInfo.rcBeginDest.right
                                                    - this->_transitionInfo.rcBeginDest.left;
LABEL_53:
              this->_transitionInfo.rcEndSource = *p_rcBeginSource;
              MatchRectAspectRatio(&this->_transitionInfo.rcEndSource, &this->_transitionInfo.rcEndDest);
              if ( this->_appVisualType )
                v11 &= ~0x20000000u;
              goto LABEL_73;
            }
LABEL_51:
            right = this->_state.rcWorkArea.right;
            goto LABEL_52;
          }
          v29 = DWMTARGET_APPBACK_OUTGOING;
        }
        v30 = *p_rcBeginSource;
        this->_transitionInfo.target = v29;
        v31 = *p_rcBeginDest;
        hwndOriginal = this->_hwndOriginal;
        this->_transitionInfo.rcEndSource = v30;
        this->_transitionInfo.rcEndDest = v31;
        if ( hwndOriginal )
        {
          this->_transitionInfo.hwndExclude = hwndOriginal;
          this->_transitionInfo.dwExcludeTargetMask = 0x4000;
        }
        goto LABEL_73;
      }
      v33 = 0;
    }
    this->_transitionInfo.target = (v33 ^ 1) + 72;
    v11 = (v33 << 20) + 696614912;
    if ( !(unsigned int)GetWindowMinimizeRect(this->_transitionInfo.hwndApp, &rcIntersect) || IsRectEmpty(&rcIntersect) )
    {
      if ( v10 == ALAT_EVICT_DESKTOP_STYLE_MINIMIZE )
        this->_transitionInfo.target = DWMTARGET_DESKTOPAPPCLOSE;
      else
        this->_transitionInfo.target = DWMTARGET_NULL;
    }
    else
    {
      this->_transitionInfo.rcEndSource = *p_rcBeginSource;
      p_rcLayoutNew = &this->_rcLayoutNew;
      v35 = MonitorFromRect(&rcIntersect, 0);
      v36 = MonitorFromRect(&this->_rcLayoutNew, 0);
      if ( v33 || v36 && v36 == v35 )
      {
        v38 = (int)(float)((float)(rcIntersect.right - rcIntersect.left) * 0.60000002);
        rcMinimizeRect.top = rcIntersect.top
                           - v38 * (rcIntersect.bottom - rcIntersect.top) / (rcIntersect.right - rcIntersect.left);
        rcMinimizeRect.left = (int)(float)((float)((float)v38 * 0.30000001) + (float)rcIntersect.left);
        rcMinimizeRect.right = rcMinimizeRect.left + v38;
        rcMinimizeRect.bottom = rcIntersect.top;
        MatchRectAspectRatio(&rcMinimizeRect, (const tagRECT *)&this->_rcLayoutOld + (v33 ^ 1LL));
        v37 = rcMinimizeRect;
        if ( !v33 )
        {
          *(tagRECT *)p_rcBeginDest = rcMinimizeRect;
          v37 = p_rcLayoutNew->tagRECT;
        }
      }
      else
      {
        v37 = p_rcLayoutNew->tagRECT;
        this->_transitionInfo.target = DWMTARGET_DESKTOPAPPOPEN;
        *(tagRECT *)p_rcBeginDest = v37;
      }
      this->_transitionInfo.rcEndDest = (Geometry::CRect)v37;
    }
    goto LABEL_73;
  }
LABEL_74:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
