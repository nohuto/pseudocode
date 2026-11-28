/*
 * XREFs of CreateBitmapFromIcon @ 0x18002224C
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18001EDB4 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1800221B0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800A78D8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800ACB80 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037C46C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x180391FA8 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180443ED0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A294C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x180022498 (HIMAGELIST_QueryInterface.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180084330 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ImageList_Create @ 0x1800BFF78 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800C01F4 (ImageList_ReplaceIcon.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateBitmapFromIcon(HICON hicon, unsigned int a2, __int64 a3, const struct tagSIZE *a4, _QWORD *a5)
{
  HRESULT Interface; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  HGDIOBJ v11; // rax
  struct _IMAGELIST *v12; // rax
  __int64 v13; // rdx
  struct _IMAGELIST *v14; // r14
  HGDIOBJ v15; // rax
  HGDIOBJ h; // [rsp+30h] [rbp-81h] BYREF
  HGDIOBJ v18; // [rsp+38h] [rbp-79h]
  void *ppv[2]; // [rsp+40h] [rbp-71h] BYREF
  int v20; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-59h] BYREF
  int v22; // [rsp+60h] [rbp-51h]
  HDC v23; // [rsp+68h] [rbp-49h]
  LONG cx; // [rsp+78h] [rbp-39h]
  LONG cy; // [rsp+7Ch] [rbp-35h]
  int v26; // [rsp+88h] [rbp-29h]
  int v27; // [rsp+8Ch] [rbp-25h]
  int v28; // [rsp+90h] [rbp-21h]
  _DWORD v29[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  Interface = Create32BitHBITMAP(0LL, a4, 0LL, (HBITMAP *)&h);
  if ( Interface < 0 )
    return (unsigned int)Interface;
  Interface = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_18:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)Interface;
  }
  v11 = SelectObject(CompatibleDC, h);
  v29[0] = 0;
  v29[1] = 0;
  v18 = v11;
  v29[2] = a4->cx;
  v29[3] = a4->cy;
  SHFillRectClr(v10, v29, 0xFFFFFFFFLL);
  ppv[0] = 0LL;
  if ( hicon )
  {
    Interface = -2147024882;
    v12 = ImageList_Create(a4->cx, a4->cy, 0x21u, 1, 1);
    v14 = v12;
    if ( !v12 )
      goto LABEL_10;
    a2 = ImageList_ReplaceIcon(v12, -1, hicon);
    if ( a2 != -1 )
      Interface = HIMAGELIST_QueryInterface(v14, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
    ImageList_Destroy(v14);
  }
  else
  {
    Interface = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
    if ( Interface < 0 )
      goto LABEL_10;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 256LL))(
                  ppv[0],
                  (unsigned int)a4->cx,
                  (unsigned int)a4->cy);
    if ( Interface < 0 )
      goto LABEL_10;
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 296LL))(ppv[0], a2, 0LL);
  }
  if ( Interface >= 0 )
  {
    v20 = 88;
    memset_0(v21, 0, 0x50uLL);
    cx = a4->cx;
    cy = a4->cy;
    v26 = -16777216;
    v27 = -16777216;
    v22 = a2 & 0xFFFFFF;
    v23 = v10;
    v28 = 327681;
    Interface = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], &v20);
  }
LABEL_10:
  SafeRelease<IUpdatableItemSet>(ppv, v13);
  v15 = SelectObject(v10, v18);
  *a5 = v15;
  if ( Interface >= 0 && !v15 )
    Interface = -2147467259;
  DeleteDC(v10);
  if ( Interface < 0 )
    goto LABEL_18;
  return (unsigned int)Interface;
}
