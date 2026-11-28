/*
 * XREFs of ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x1804A9340
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x1804A79F0 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x180022618 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18009B9C8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z @ 0x1804AA5F8 (-s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CAppLayout::_CommitGutters(CAppLayout *this)
{
  int top; // eax
  LAYOUT_ENVIRONMENT_DETAILS *p_layoutEnv; // rcx
  int Instance_Gutter; // ebx
  int left; // r14d
  int v6; // esi
  bool v7; // zf
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_rgItems; // rdi
  const _GUID *v9; // r8
  tagRECT spGutterItem; // [rsp+20h] [rbp-39h] OVERLAPPED BYREF
  tagRECT rcRight[2]; // [rsp+30h] [rbp-29h] BYREF
  Geometry::CRect rcGutter[2]; // [rsp+50h] [rbp-9h] BYREF
  tagRECT rcLeft[2]; // [rsp+70h] [rbp+17h] BYREF

  top = this->_layoutEnv.rcWorkArea.top;
  p_layoutEnv = &this->_layoutEnv;
  rcRight[0].top = top;
  Instance_Gutter = 0;
  left = p_layoutEnv->rcWorkArea.left;
  rcRight[0].right = p_layoutEnv->rcWorkArea.right;
  rcRight[0].bottom = p_layoutEnv->rcWorkArea.bottom;
  rcRight[0].left = left;
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth(p_layoutEnv);
  `vector constructor iterator'(
    (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)rcGutter,
    0x10uLL,
    2uLL,
    (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))Geometry::CRect::CRect);
  v7 = this->_rgItems._celem == 1;
  rcGutter[0] = (Geometry::CRect)rcRight[0];
  rcGutter[1] = (Geometry::CRect)rcRight[0];
  if ( v7 )
  {
    p_rgItems = &this->_rgItems;
    p_rgItems->_parray->ptr_->GetRect(p_rgItems->_parray->ptr_, ALRT_LAYOUT, &spGutterItem);
    rcLeft[0] = spGutterItem;
    if ( Geometry::operator==((const Geometry::CRect *)rcLeft, (const Geometry::CRect *)rcRight) )
      return (unsigned int)Instance_Gutter;
    p_rgItems->_parray->ptr_->GetRect(p_rgItems->_parray->ptr_, ALRT_LAYOUT, rcRight);
    if ( rcRight[0].left == left )
    {
      rcGutter[0].left = rcRight[0].right;
      rcGutter[0].right = v6 + rcRight[0].right;
    }
    else
    {
      rcGutter[0].right = rcRight[0].left;
      rcGutter[0].left = rcRight[0].left - v6;
    }
    rcGutter[1] = rcGutter[0];
  }
  else
  {
    if ( this->_rgItems._celem != 2 )
      return (unsigned int)-2147418113;
    p_rgItems = &this->_rgItems;
    p_rgItems->_parray->ptr_->GetRect(p_rgItems->_parray->ptr_, ALRT_LAYOUT, rcLeft);
    p_rgItems->_parray->ptr_->GetRect(p_rgItems->_parray->ptr_, ALRT_WINDOW, &rcLeft[1]);
    p_rgItems->_parray[1].ptr_->GetRect(p_rgItems->_parray[1].ptr_, ALRT_LAYOUT, rcRight);
    p_rgItems->_parray[1].ptr_->GetRect(p_rgItems->_parray[1].ptr_, ALRT_WINDOW, &rcRight[1]);
    rcGutter[0].right = rcRight[1].left;
    rcGutter[0].left = rcLeft[1].right;
    rcGutter[1].left = rcLeft[1].right + ((unsigned int)(rcRight[1].left - rcLeft[1].right - v6) >> 1);
    rcGutter[1].right = v6 + rcGutter[1].left;
  }
  *(_QWORD *)&spGutterItem.left = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGutterItem);
  Instance_Gutter = CAppLayoutItem::s_CreateInstance_Gutter(&rcGutter[0], &rcGutter[1], v9, (void **)&spGutterItem);
  if ( Instance_Gutter >= 0 )
  {
    *(_QWORD *)&rcRight[0].left = *(_QWORD *)&spGutterItem.left;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)rcRight);
    Instance_Gutter = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
                        p_rgItems,
                        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)rcRight,
                        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)rcRight);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGutterItem);
  return (unsigned int)Instance_Gutter;
}
