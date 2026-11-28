/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18045BE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180065A20 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180264D78 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18045BA84 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045C81C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x18045CB80 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045D834 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x18045E288 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HBITMAP *v2; // rsi
  int v3; // edx
  struct _DPA *v5; // rcx
  int Thumbnails; // r14d
  CFolderThumbnail *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _DPA *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  HDC CompatibleDC; // rax
  HDC v15; // r12
  HBITMAP v16; // r13
  HGDIOBJ v17; // rax
  int v18; // ecx
  struct tagSIZE v19; // rdi
  int v20; // r9d
  enum SHSTOCKICONID v21; // ecx
  HDC v22; // rax
  HGDIOBJ v23; // rsi
  bool v24; // r9
  int v25; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, HGDIOBJ *); // rax
  int v27; // edx
  int v28; // ecx
  int WideThumbnailHeightFromWidth; // eax
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-21h] BYREF
  HBITMAP *v33; // [rsp+70h] [rbp-19h]
  HGDIOBJ v34; // [rsp+78h] [rbp-11h]
  BLENDFUNCTION v35[2]; // [rsp+80h] [rbp-9h] BYREF
  HGDIOBJ h; // [rsp+88h] [rbp-1h] BYREF
  __int64 v37; // [rsp+90h] [rbp+7h] BYREF
  int v38; // [rsp+98h] [rbp+Fh]
  int v39; // [rsp+9Ch] [rbp+13h]

  v33 = a2;
  *a2 = 0LL;
  v2 = a2;
  v3 = *((unsigned __int8 *)this + 56);
  *(_QWORD *)&v35[0].BlendOp = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)v35, v3) )
  {
    v5 = *(struct _DPA **)&v35[0].BlendOp;
    Thumbnails = -2147467259;
    goto LABEL_52;
  }
  CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
  Thumbnails = CFolderThumbnail::_GetThumbnails(v7);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 68) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Thumbnails_FolderThumbnailRender_Start, v9);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      v10 = *(struct _DPA **)&v35[0].BlendOp;
      if ( *(_QWORD *)&v35[0].BlendOp )
        v13 = **(unsigned int **)&v35[0].BlendOp;
      else
        v13 = 0LL;
      v25 = 0;
      if ( (int)v13 <= 0 )
        v25 = -2147467259;
      Thumbnails = v25;
      if ( (int)v13 > 0 )
      {
        Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, HGDIOBJ *))g_pfn_DPA_GetPtr(*(HDPA *)&v35[0].BlendOp, 0LL);
        h = 0LL;
        Thumbnails = (**Ptr)(Ptr, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &h);
        if ( Thumbnails >= 0 )
        {
          v27 = *((_DWORD *)this + 18);
          v28 = *((_DWORD *)this + 15);
          wDest[0] = v28;
          if ( (v27 & 4) != 0 )
          {
            WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(v28);
            v27 = *((_DWORD *)this + 18);
          }
          else
          {
            WideThumbnailHeightFromWidth = *((_DWORD *)this + 16);
          }
          wDest[1] = WideThumbnailHeightFromWidth;
          *(_QWORD *)&v35[0].BlendOp = 0LL;
          Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, _QWORD, BLENDFUNCTION *))(*(_QWORD *)h + 32LL))(
                         h,
                         *(_QWORD *)wDest,
                         ((v27 & 8) != 0 ? 786440 : 327688) | (16 * (v27 & 2 | v27 & 4u)),
                         v35);
          if ( Thumbnails >= 0 )
            Thumbnails = (*(__int64 (__fastcall **)(_QWORD, HBITMAP *))(**(_QWORD **)&v35[0].BlendOp + 56LL))(
                           *(_QWORD *)&v35[0].BlendOp,
                           v2);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v35);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&h);
      }
      goto LABEL_48;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(
                   v11,
                   (struct _DPA **)v35,
                   (struct tagSIZE)0x10000000100LL,
                   (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
      v10 = *(struct _DPA **)&v35[0].BlendOp;
LABEL_48:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v13, (__int64)&Thumbnails_FolderThumbnailRender_Stop, v12);
      goto LABEL_50;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v10 = *(struct _DPA **)&v35[0].BlendOp;
    v15 = CompatibleDC;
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
      v16 = (HBITMAP)h;
      v17 = SelectObject(v15, h);
      v38 = wDest[0];
      v39 = wDest[1];
      v34 = v17;
      v37 = 0LL;
      SHFillRectClr(v15, &v37, 0xFFFFFFFFLL);
      if ( v10 )
        v18 = *(_DWORD *)v10;
      else
        v18 = 0;
      v19 = *(struct tagSIZE *)wDest;
      if ( v18 )
      {
        v20 = 1;
        v21 = SIID_FOLDERBACK;
      }
      else
      {
        v20 = 0;
        v21 = SIID_STUFFEDFOLDER;
      }
      Thumbnails = CFolderThumbnail::s_DrawIcon(v21, v15, *(struct tagSIZE *)wDest, v20);
      if ( Thumbnails >= 0 )
      {
        v22 = CreateCompatibleDC(v15);
        h = v22;
        if ( v22 )
        {
          v23 = SelectObject(v22, ho);
          v35[0] = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(v15, 0, 0, wDest[0], wDest[1], (HDC)h, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject((HDC)h, v23);
          DeleteDC((HDC)h);
          v2 = v33;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v15, v19, 1);
      }
      SelectObject(v15, v34);
      if ( Thumbnails >= 0 )
      {
        if ( wDest[0] == *((_DWORD *)this + 15) )
        {
          *v2 = v16;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v16, *(struct tagSIZE *)((char *)this + 60), v24, v2);
      }
      if ( v16 )
        DeleteObject(v16);
    }
LABEL_31:
    DeleteDC(v15);
    goto LABEL_32;
  }
  v10 = *(struct _DPA **)&v35[0].BlendOp;
LABEL_50:
  if ( !v10 )
    return (unsigned int)Thumbnails;
  g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v5 = 0LL;
LABEL_52:
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
