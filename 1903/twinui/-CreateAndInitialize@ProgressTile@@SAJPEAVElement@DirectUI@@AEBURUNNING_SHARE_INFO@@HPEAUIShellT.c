/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803A8C9C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5294 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x1803A3AA4 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x1803A3FC4 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803A99CC (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ProgressTile::CreateAndInitialize(
        DirectUI::Element *peParent,
        const RUNNING_SHARE_INFO *rsInfo,
        int fHasErrored,
        IShellTaskScheduler *pScheduler,
        DirectUI::Element **ppElement)
{
  DirectUI::Element **v5; // r14
  AnimatedTouchButton *v10; // rax
  ProgressTile *v11; // rdi
  int Element; // ebx

  v5 = ppElement;
  *ppElement = 0LL;
  if ( rsInfo->pszTitle && (rsInfo->pszAppID || rsInfo->uxSurface == SUS_DEVICES) )
  {
    v10 = (AnimatedTouchButton *)DirectUI::HAllocAndZero(0x1E0uLL);
    v11 = (ProgressTile *)v10;
    if ( v10 )
    {
      AnimatedTouchButton::AnimatedTouchButton(v10);
      v11->__vftable = (ProgressTile_vtbl *)ProgressTile::`vftable';
      v11->_spDelayTimer._obj = 0LL;
      Element = DirectUI::TouchButton::Initialize(v11, 0xBu, peParent, 0LL);
      if ( Element < 0
        || (Element = CDUIResourceManager::CreateElement(
                        &g_SharingAndDevicesDUILifetimeManager,
                        L"ProgressTile",
                        v11,
                        peParent,
                        0LL,
                        (DirectUI::Element **)&ppElement),
            Element < 0)
        || (Element = CloneRunningShareInfo(rsInfo, &v11->_rsInfo), Element < 0)
        || (v11->_fHasErrored = fHasErrored, Element = ProgressTile::_InitUI(v11, pScheduler), Element < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
