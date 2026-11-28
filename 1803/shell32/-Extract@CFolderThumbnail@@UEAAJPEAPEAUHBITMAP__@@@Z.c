/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EDF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A2C0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x18021E524 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDB9C (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1803EE334 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EE994 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x1803EEE18 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803EFA0C (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1803F0330 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HBITMAP *v2; // rsi
  struct _DPA *v4; // rcx
  int Thumbnails; // r14d
  CFolderThumbnail *v6; // rcx
  __int64 v7; // rcx
  struct _DPA *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HDC CompatibleDC; // rax
  HDC v12; // r12
  HBITMAP v13; // r13
  HGDIOBJ v14; // rax
  int v15; // ecx
  bool v16; // zf
  CFolderThumbnail *v17; // rcx
  enum SHSTOCKICONID IconId; // eax
  int v19; // r9d
  struct tagSIZE v20; // rdi
  HDC v21; // rax
  HGDIOBJ v22; // rsi
  bool v23; // r9
  int v24; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, HGDIOBJ *); // rax
  int v26; // edx
  int v27; // ecx
  int WideThumbnailHeightFromWidth; // eax
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-21h] BYREF
  HBITMAP *v32; // [rsp+70h] [rbp-19h]
  HGDIOBJ v33; // [rsp+78h] [rbp-11h]
  BLENDFUNCTION v34[2]; // [rsp+80h] [rbp-9h] BYREF
  HGDIOBJ h; // [rsp+88h] [rbp-1h] BYREF
  _DWORD v36[4]; // [rsp+90h] [rbp+7h] BYREF

  *a2 = 0LL;
  v2 = a2;
  *(_QWORD *)&v34[0].BlendOp = 0LL;
  v32 = a2;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
          (HDPA *)v34,
          *((unsigned __int8 *)this + 56)) )
  {
    v4 = *(struct _DPA **)&v34[0].BlendOp;
    Thumbnails = -2147467259;
    goto LABEL_52;
  }
  CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
  Thumbnails = CFolderThumbnail::_GetThumbnails(v6);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 68) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, &Thumbnails_FolderThumbnailRender_Start);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      v8 = *(struct _DPA **)&v34[0].BlendOp;
      if ( *(_QWORD *)&v34[0].BlendOp )
        v10 = **(unsigned int **)&v34[0].BlendOp;
      else
        v10 = 0LL;
      v24 = 0;
      if ( (int)v10 <= 0 )
        v24 = -2147467259;
      Thumbnails = v24;
      if ( (int)v10 > 0 )
      {
        Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, HGDIOBJ *))g_pfn_DPA_GetPtr(*(HDPA *)&v34[0].BlendOp, 0LL);
        h = 0LL;
        Thumbnails = (**Ptr)(Ptr, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &h);
        if ( Thumbnails >= 0 )
        {
          v26 = *((_DWORD *)this + 18);
          v27 = *((_DWORD *)this + 15);
          wDest[0] = v27;
          if ( (v26 & 4) != 0 )
          {
            WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(v27);
            v26 = *((_DWORD *)this + 18);
          }
          else
          {
            WideThumbnailHeightFromWidth = *((_DWORD *)this + 16);
          }
          *(_QWORD *)&v34[0].BlendOp = 0LL;
          wDest[1] = WideThumbnailHeightFromWidth;
          Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, _QWORD, BLENDFUNCTION *))(*(_QWORD *)h + 32LL))(
                         h,
                         *(_QWORD *)wDest,
                         ((v26 & 8) != 0 ? 786440 : 327688) | (16 * (v26 & 2 | v26 & 4u)),
                         v34);
          if ( Thumbnails >= 0 )
            Thumbnails = (*(__int64 (__fastcall **)(_QWORD, HBITMAP *))(**(_QWORD **)&v34[0].BlendOp + 56LL))(
                           *(_QWORD *)&v34[0].BlendOp,
                           v2);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v34);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&h);
      }
      goto LABEL_48;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(
                   v9,
                   (struct _DPA **)v34,
                   (struct tagSIZE)0x10000000100LL,
                   (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
      v8 = *(struct _DPA **)&v34[0].BlendOp;
LABEL_48:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v10, &Thumbnails_FolderThumbnailRender_Stop);
      goto LABEL_50;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v8 = *(struct _DPA **)&v34[0].BlendOp;
    v12 = CompatibleDC;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_32:
      DeleteObject(ho);
      goto LABEL_48;
    }
    Thumbnails = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)wDest, 0LL, (HBITMAP *)&h);
    if ( Thumbnails >= 0 )
    {
      v13 = (HBITMAP)h;
      v14 = SelectObject(v12, h);
      v36[0] = 0;
      v36[1] = 0;
      v36[2] = wDest[0];
      v36[3] = wDest[1];
      v33 = v14;
      SHFillRectClr(v12, v36, 0xFFFFFFFFLL);
      if ( v8 )
        v15 = *(_DWORD *)v8;
      else
        v15 = 0;
      v16 = v15 == 0;
      v17 = (CFolderThumbnail *)((char *)this - 72);
      if ( v16 )
      {
        IconId = CFolderThumbnail::GetIconId(v17, 1);
        v19 = 0;
      }
      else
      {
        IconId = CFolderThumbnail::GetIconId(v17, 0);
        v19 = 1;
      }
      v20 = *(struct tagSIZE *)wDest;
      Thumbnails = CFolderThumbnail::s_DrawIcon(IconId, v12, *(struct tagSIZE *)wDest, v19);
      if ( Thumbnails >= 0 )
      {
        v21 = CreateCompatibleDC(v12);
        h = v21;
        if ( v21 )
        {
          v22 = SelectObject(v21, ho);
          v34[0] = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(v12, 0, 0, wDest[0], wDest[1], (HDC)h, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject((HDC)h, v22);
          DeleteDC((HDC)h);
          v2 = v32;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v12, v20, 1);
      }
      SelectObject(v12, v33);
      if ( Thumbnails >= 0 )
      {
        if ( wDest[0] == *((_DWORD *)this + 15) )
        {
          *v2 = v13;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v13, *(struct tagSIZE *)((char *)this + 60), v23, v2);
      }
      if ( v13 )
        DeleteObject(v13);
    }
LABEL_31:
    DeleteDC(v12);
    goto LABEL_32;
  }
  v8 = *(struct _DPA **)&v34[0].BlendOp;
LABEL_50:
  if ( !v8 )
    return (unsigned int)Thumbnails;
  g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v4 = 0LL;
LABEL_52:
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
