/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D6D4
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18041E078 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18041D5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x18041DEE8 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hwnd)
{
  char v2; // r14
  ContextMenuRenderingData *v3; // rdi
  char v4; // si
  UINT v5; // ebp
  int Error; // ebx
  ContextMenuRenderingData *ContextMenuDataForItem; // rax
  int v10; // eax
  CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > *srgRenderingData; // rbx
  char v12; // bp
  LPARAM v13; // rsi
  ImmersiveContextMenuOptions v14; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v2 = 1;
  v3 = 0LL;
  v4 = 1;
  v5 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_9;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwnd, mii.dwItemData, mii.wID);
      if ( ContextMenuDataForItem )
      {
        v3 = ContextMenuDataForItem;
        goto LABEL_11;
      }
LABEL_9:
      v4 = 0;
      goto LABEL_11;
    }
    v2 = 0;
LABEL_11:
    ++v5;
  }
  while ( Error >= 0 );
  v10 = 0;
  if ( Error != -2147023440 )
    v10 = Error;
  if ( v10 >= 0 && !v4 && v2 )
  {
    srgRenderingData = v3 ? v3->prgParentArray : 0LL;
    if ( srgRenderingData
      || (srgRenderingData = ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hwnd)) != 0LL )
    {
      if ( srgRenderingData->_celem && ((*srgRenderingData->_parray)->cmpt & 4) != 0 )
      {
        v12 = 1;
        v13 = SetMessageExtraInfo(4283520896LL);
      }
      else
      {
        v13 = 0LL;
        v12 = 0;
      }
      v14 = ICMO_ICMBRUSHAPPLIED|ICMO_OVERRIDECOMPATCHECK;
      if ( v3 )
      {
        v14 = 19 - (v3->scaletype != PPI);
        if ( v3->fUseSystemPadding )
          v14 |= 8u;
      }
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hmenu, hwnd, 0LL, v14, srgRenderingData);
      if ( v12 )
        SetMessageExtraInfo(v13);
    }
  }
}
