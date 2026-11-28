/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041DDA0
 * Callers:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041D9BC (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041DDA0 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18041D5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z @ 0x18041D95C (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18041DDA0 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

void __fastcall ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(HMENU hmenu, HWND hwnd)
{
  UINT v2; // esi
  int Error; // edi
  wchar_t *ContextMenuDataForItem; // rax
  wchar_t *v7; // rbx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-61h] BYREF
  tagMENUITEMINFOW miiToSet; // [rsp+70h] [rbp-11h] BYREF
  __int64 v10; // [rsp+C0h] [rbp+3Fh]

  v2 = 0;
  do
  {
    memset_0(&mii.fType, 0, sizeof(tagMENUITEMINFOW));
    mii.fType = 80;
    mii.fState = 422;
    if ( GetMenuItemInfoW(hmenu, v2, 1, (LPMENUITEMINFOW)&mii.fType) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_13;
    }
    memset_0(&miiToSet.fType, 0, sizeof(tagMENUITEMINFOW));
    miiToSet.fType = 80;
    miiToSet.fState = 384;
    miiToSet.wID = mii.wID & 0xFFFFFEFF;
    if ( mii.dwTypeData )
    {
      ContextMenuDataForItem = (wchar_t *)ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                            hwnd,
                                            (unsigned __int64)mii.dwTypeData,
                                            (unsigned int)mii.hSubMenu);
      v7 = ContextMenuDataForItem;
      if ( ContextMenuDataForItem )
      {
        if ( ContextMenuDataForItem == mii.dwTypeData )
        {
          miiToSet.dwTypeData = 0LL;
          miiToSet.fState |= 0x20u;
        }
        ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(
          hwnd,
          (unsigned __int64)mii.dwTypeData,
          (unsigned int)mii.hSubMenu);
        if ( *((_QWORD *)v7 + 4) )
        {
          v10 = *((_QWORD *)v7 + 4);
          *((_QWORD *)v7 + 4) = 0LL;
        }
      }
    }
    SetMenuItemInfoW(hmenu, v2, 1, (LPCMENUITEMINFOW)&miiToSet.fType);
    if ( mii.hbmpChecked )
      ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker((HMENU__ *)mii.hbmpChecked, hwnd);
LABEL_13:
    ++v2;
  }
  while ( Error >= 0 );
}
