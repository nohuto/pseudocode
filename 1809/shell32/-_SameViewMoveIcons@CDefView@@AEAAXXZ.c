/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D95DC
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C1424 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801C2AD0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801D3D60 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1801D4938 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1801D6D04 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801D8D60 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 */

void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  int v2; // r14d
  HWND v3; // rcx
  int ViewMode; // ebx
  BOOL v5; // esi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  HWND v10; // rcx
  int v11; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v13; // [rsp+38h] [rbp-28h] BYREF
  int v14[2]; // [rsp+40h] [rbp-20h] BYREF
  int v15[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 80);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
  v5 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 1) == 0
    && (unsigned int)(ViewMode - 3) > 1;
  v6 = *((_QWORD *)this + 152);
  if ( v6 )
  {
    if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || v5 )
    {
      if ( (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, &v13) )
      {
        v2 = 1;
      }
      else
      {
        v7 = *((_QWORD *)this + 152);
        v13 = (struct tagPOINT)*((_QWORD *)this + 85);
        v13.x -= *((_DWORD *)this + 172);
        v13.y -= *((_DWORD *)this + 173);
        (*(void (__fastcall **)(__int64, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v7 + 112LL))(
          v7,
          1LL,
          &v13,
          2LL,
          &v13);
      }
      *(_QWORD *)v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, int *))this + 152))(
             *((_QWORD *)this + 152),
             &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
             v14) >= 0
        && (*((_DWORD *)this + 200) & 0x10000000) != 0 )
      {
        v8 = *((_QWORD *)this + 152);
        *(_QWORD *)v15 = *((_QWORD *)this + 85);
        (*(void (__fastcall **)(__int64, __int64, int *, __int64, int *))(*(_QWORD *)v8 + 112LL))(
          v8,
          1LL,
          v15,
          2LL,
          v15);
        LOBYTE(v11) = v2;
        v9 = (*(__int64 (__fastcall **)(_QWORD, int *, char *, char *, int))(**(_QWORD **)v14 + 32LL))(
               *(_QWORD *)v14,
               v15,
               (char *)this + 680,
               (char *)this + 688,
               v11);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x37D,
            (__int64)"shell\\shell32\\defview.cpp",
            (const char *)(unsigned int)v9);
      }
      else
      {
        CDefView::_PositionSelectedItems(this, v13.x, v13.y, v2);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
      v6 = *((_QWORD *)this + 152);
    }
    if ( v6
      && !v5
      && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), v14) >= 0
      && (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, v15) )
    {
      CDefView::_MoveItems(this, v14[0], (const int *)hMem, v15[0], 0LL);
      LocalFree(hMem);
    }
  }
  v10 = (HWND)*((_QWORD *)this + 80);
  if ( v10 )
    SendMessageW(v10, 0xBu, 1uLL, 0LL);
}
