/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180048F3C (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18004BA90 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D560 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D7D0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F100 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F460 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180050920 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x180050E04 (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18006C550 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_18006C550.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18006C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_18006C560.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x180177B98 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800508C0 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x180050B30 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x180050E40 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        CDCompAbstractThumbnail *this,
        volatile int *a2)
{
  unsigned int result; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // edi
  CEmptyThumbnail *(__fastcall *v6)(CEmptyThumbnail *, char); // rax

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((CDCompAbstractThumbnail *)((char *)this + 588), a2);
  v5 = result;
  if ( !result )
  {
    if ( this )
    {
      v6 = *(CEmptyThumbnail *(__fastcall **)(CEmptyThumbnail *, char))(*(_QWORD *)this + 56LL);
      if ( v6 == CEmptyThumbnail::`vector deleting destructor' )
      {
        *v4 = -1073741823;
        CDCompAbstractThumbnail::~CDCompAbstractThumbnail(
          this,
          (volatile int *)CEmptyThumbnail::`vector deleting destructor');
        operator delete(this);
      }
      else if ( (char *)v6 == (char *)CDCompCustomPaintThumbnail::`vector deleting destructor' )
      {
        CDCompCustomPaintThumbnail::`vector deleting destructor'(this, 1u);
      }
      else if ( (char *)v6 == (char *)CDCompWindowThumbnail::`vector deleting destructor' )
      {
        CDCompWindowThumbnail::`vector deleting destructor'(this, 1u);
      }
      else if ( (char *)v6 == (char *)CSolidColorThumbnail::`vector deleting destructor' )
      {
        CSolidColorThumbnail::`vector deleting destructor'(this, 1u);
      }
      else
      {
        v6(this, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v5;
  }
  return result;
}
