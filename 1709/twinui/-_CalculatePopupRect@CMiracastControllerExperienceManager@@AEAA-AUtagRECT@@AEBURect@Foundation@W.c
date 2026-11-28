/*
 * XREFs of ?_CalculatePopupRect@CMiracastControllerExperienceManager@@AEAA?AUtagRECT@@AEBURect@Foundation@Windows@@@Z @ 0x1802587C0
 * Callers:
 *     ?ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802586D0 (-ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

tagRECT *__fastcall CMiracastControllerExperienceManager::_CalculatePopupRect(
        CMiracastControllerExperienceManager *this,
        tagRECT *result,
        const Windows::Foundation::Rect *position)
{
  float Y; // xmm1_4
  int left; // ecx
  float v7; // xmm0_4
  int v8; // r8d
  int v9; // edx
  int v10; // r9d
  int v11; // ebx
  LANGID ThreadUILanguage; // ax
  HMONITOR v13; // rax
  tagSIZE popupSize; // [rsp+30h] [rbp-19h] BYREF
  DEVICE_SCALE_FACTOR dsf; // [rsp+38h] [rbp-11h] BYREF
  tagPOINT buttonCenter; // [rsp+40h] [rbp-9h] BYREF
  tagRECT rectPosition; // [rsp+48h] [rbp-1h] BYREF
  tagRECT trayItemRect; // [rsp+58h] [rbp+Fh] BYREF
  _AppBarData appbarData; // [rsp+68h] [rbp+1Fh] BYREF

  if ( position->Width < 1.0 || position->Height < 1.0 )
  {
    appbarData.cbSize = 48;
    memset_0(&appbarData.hWnd, 0, 0x28uLL);
    SHAppBarMessage(5u, &appbarData);
    CopyRect(&trayItemRect, &appbarData.rc);
    v11 = trayItemRect.right - trayItemRect.left;
    if ( trayItemRect.bottom - trayItemRect.top < trayItemRect.right - trayItemRect.left )
      v11 = trayItemRect.bottom - trayItemRect.top;
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    {
      left = trayItemRect.left;
      rectPosition.left = trayItemRect.left;
    }
    else
    {
      left = trayItemRect.right - v11;
      rectPosition.left = trayItemRect.right - v11;
    }
    v9 = v11 + trayItemRect.left;
    v8 = trayItemRect.bottom - v11;
    v10 = v11 + trayItemRect.top;
  }
  else
  {
    Y = position->Y;
    left = (int)position->X;
    v7 = position->X + position->Width;
    v8 = (int)Y;
    rectPosition.left = left;
    v9 = (int)v7;
    v10 = (int)(float)(Y + position->Height);
  }
  rectPosition.right = v9;
  rectPosition.bottom = v10;
  rectPosition.top = v8;
  buttonCenter.x = (v9 + left) / 2;
  buttonCenter.y = (v10 + v8) / 2;
  popupSize.cx = 240;
  popupSize.cy = 240;
  v13 = MonitorFromRect(&rectPosition, 1u);
  if ( v13 && (int)GetScaleFactorForMonitor(v13, &dsf) >= 0 )
  {
    popupSize.cx = 240 * dsf / 100;
    popupSize.cy = popupSize.cx;
  }
  CalculatePopupWindowPosition(&buttonCenter, &popupSize, 0x10054u, &trayItemRect, result);
  return result;
}
