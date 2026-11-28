/*
 * XREFs of ?RuntimeClassInitialize@CDropFeedbackItem@@QEAAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@@Z @ 0x18045D22C
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedbackItem@@V1@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@AEAPEBU5@AEANAEAW4DROP_FEEDBACK_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackItem@@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@5AEANAEAW4DROP_FEEDBACK_FLAGS@@@Z @ 0x18045C31C (--$MakeAndInitialize@VCDropFeedbackItem@@V1@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationVi.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::RuntimeClassInitialize(
        CDropFeedbackItem *this,
        unsigned int dwID,
        DROP_FEEDBACK_ACTION dfAction,
        IAppLayoutItem *pView,
        DROP_FEEDBACK_TYPE dfType,
        const tagRECT *prcItem,
        const tagRECT *prcWindow,
        long double fOpacity,
        DROP_FEEDBACK_FLAGS dfFlags)
{
  Geometry::CRect rcsItem; // xmm0
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  this->_dwID = dwID;
  this->_dfAction = dfAction;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spView, pView);
  this->_dfType = dfType;
  this->_dfFlags = dfFlags;
  this->_fOpacity = fOpacity;
  if ( prcItem )
  {
    CopyRect(&this->_rcsItem, prcItem);
    rcsItem = this->_rcsItem;
    this->_rcsInitial = rcsItem;
    this->_rcsThumbnail = rcsItem;
  }
  if ( prcWindow )
    CopyRect(&this->_rcsWindow, prcWindow);
  hc.cbSize = 16;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  SystemParametersInfoW(0x42u, 0x10u, &hc, 0);
  this->_fHighContrast = hc.dwFlags & 1;
  return 0LL;
}
