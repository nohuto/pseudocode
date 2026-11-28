/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802B4990 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D6D4 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1802B3878 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D514 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18041D5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D6D4 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x18041D87C (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveCont.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D9BC (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x18041DA94 (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z @ 0x18041DAE8 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRender.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x18041DBF0 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041DF54 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU__ *hmenu,
        HWND__ *hwndParent,
        tagPOINT *pptOrigin,
        ImmersiveContextMenuOptions icmoFlags,
        CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > *srgRenderingData)
{
  int Error; // ebx
  bool ShouldUseDarkTheme; // al
  _DWORD *v10; // rdi
  tagINPUT_MESSAGE_DEVICE_TYPE i; // esi
  ContextMenuRenderingData *ContextMenuDataForItem; // rax
  BUCKET **v13; // r8
  CapabilityUtils::CapabilityDisplayData *v14; // rsi
  unsigned __int64 celem; // rdx
  ContextMenuRenderingData **v16; // rdx
  unsigned __int64 dwItemData; // rdx
  int v18; // eax
  unsigned int v19; // eax
  char v21; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int fForceAccelerators; // [rsp+50h] [rbp-B0h] BYREF
  __int32 v24; // [rsp+54h] [rbp-ACh]
  tagPOINT *v25; // [rsp+58h] [rbp-A8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  ContextMenuRenderingData *pcmrd; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW miiToSet; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v29; // [rsp+110h] [rbp+10h] BYREF
  wchar_t szItemText[264]; // [rsp+160h] [rbp+60h] BYREF

  v25 = pptOrigin;
  v24 = icmoFlags & 2;
  Error = 1;
  if ( (icmoFlags & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(hmenu, hwndParent) )
    return (unsigned int)Error;
  if ( (icmoFlags & 4) == 0
    && GetCurrentInputMessageSource(&inputMessageSource)
    && inputMessageSource.deviceType == IMDT_TOUCH
    || (v21 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v21 = 1;
  }
  Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(hwndParent, srgRenderingData);
  ShouldUseDarkTheme = ImmersiveContextMenuHelper::ShouldUseDarkTheme(icmoFlags);
  fForceAccelerators = 0;
  ImmersiveContextMenuHelper::s_shouldUseDarkTheme = ShouldUseDarkTheme;
  SystemParametersInfoW(0x100Au, 0, &fForceAccelerators, 0);
  v10 = 0LL;
  for ( i = IMDT_UNAVAILABLE; ; ++i )
  {
    inputMessageSource.deviceType = i;
    if ( Error < 0 )
      break;
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(szItemText, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = szItemText;
    if ( GetMenuItemInfoW(hmenu, i, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        continue;
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwndParent, mii.dwItemData, mii.wID);
    v10 = ContextMenuDataForItem;
    if ( ((mii.fType & 0x100) == 0 || !mii.dwItemData)
      && (!ContextMenuDataForItem || v21 != ((ContextMenuDataForItem->cmpt & 4) != 0)) )
    {
      v29 = mii;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                (DPIToPPIHelpers::ScaleType)(icmoFlags & 1),
                &v29,
                szItemText,
                v25,
                srgRenderingData,
                ContextMenuDataForItem,
                icmoFlags,
                &pcmrd);
      if ( Error >= 0 )
      {
        v14 = (CapabilityUtils::CapabilityDisplayData *)pcmrd;
        Error = 0;
        pcmrd->fForceAccelerators = fForceAccelerators;
        celem = srgRenderingData->_celem;
        if ( celem != srgRenderingData->_celemCapacity
          || (Error = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)srgRenderingData,
                        celem + 1,
                        v13),
              Error >= 0) )
        {
          v16 = &srgRenderingData->_parray[srgRenderingData->_celem++];
          if ( v16 )
            *v16 = (ContextMenuRenderingData *)v14;
        }
        if ( Error < 0 )
        {
          CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v14);
        }
        else
        {
          memset_0(&miiToSet, 0, sizeof(miiToSet));
          miiToSet.hbmpItem = 0LL;
          dwItemData = mii.dwItemData;
          miiToSet.hbmpChecked = mii.hbmpChecked;
          miiToSet.hbmpUnchecked = mii.hbmpUnchecked;
          miiToSet.cbSize = 80;
          miiToSet.fMask = 392;
          miiToSet.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            miiToSet.fMask = 424;
            dwItemData = (unsigned __int64)v14;
            miiToSet.dwItemData = (unsigned __int64)v14;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
                    hwndParent,
                    dwItemData,
                    mii.wID,
                    (ContextMenuRenderingData *)v14);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &miiToSet) )
            {
              Error = 0;
LABEL_28:
              if ( mii.hSubMenu )
              {
                if ( v24 )
                  ImmersiveContextMenuHelper::HandleMergedMenus(mii.hSubMenu, hwndParent);
                else
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
                    mii.hSubMenu,
                    hwndParent,
                    v25,
                    (ImmersiveContextMenuOptions)(icmoFlags | 0x10),
                    srgRenderingData);
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
                goto LABEL_28;
            }
          }
          v10 = v14;
          v14[2].spFriendlyName._cchStringDataCapacity = (unsigned __int64)srgRenderingData;
          if ( v21 )
            v14[1].dwDisplayOrder |= 4u;
        }
        i = inputMessageSource.deviceType;
      }
    }
    if ( v10 )
    {
      v18 = v10[14];
      if ( i )
        v19 = v18 & 0xFFFFFFFE;
      else
        v19 = v18 | 1;
      v10[14] = v19 & 0xFFFFFFFD;
    }
  }
  if ( Error != -2147023440 )
    goto LABEL_49;
  if ( !srgRenderingData->_celem )
    goto LABEL_50;
  Error = 0;
  if ( v10 )
    v10[14] |= 2u;
  if ( (icmoFlags & 0x10) == 0 )
  {
    ImmersiveContextMenuHelper::OverrideBackgroundColor(hmenu, hwndParent, icmoFlags);
LABEL_49:
    if ( Error < 0 )
LABEL_50:
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hmenu, hwndParent);
  }
  return (unsigned int)Error;
}
