/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18045DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180046D70 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x18026BB88 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18045DB08 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045E89C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x18045EBFC (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045F8B0 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1804602C4 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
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
  HDC CompatibleDC; // rax
  HDC v14; // r12
  HBITMAP v15; // r13
  HGDIOBJ v16; // rax
  int v17; // ecx
  struct tagSIZE v18; // rdi
  int v19; // r9d
  enum SHSTOCKICONID v20; // ecx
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
  __int64 v36; // [rsp+90h] [rbp+7h] BYREF
  int v37; // [rsp+98h] [rbp+Fh]
  int v38; // [rsp+9Ch] [rbp+13h]

  v32 = a2;
  *a2 = 0LL;
  v2 = a2;
  v3 = *((unsigned __int8 *)this + 56);
  *(_QWORD *)&v34[0].BlendOp = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)v34, v3) )
  {
    v5 = *(struct _DPA **)&v34[0].BlendOp;
    Thumbnails = -2147467259;
    goto LABEL_51;
  }
  CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
  Thumbnails = CFolderThumbnail::_GetThumbnails(v7);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 68) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, &Thumbnails_FolderThumbnailRender_Start, v9);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      v10 = *(struct _DPA **)&v34[0].BlendOp;
      if ( *(_QWORD *)&v34[0].BlendOp )
        v24 = **(_DWORD **)&v34[0].BlendOp;
      else
        v24 = 0;
      if ( v24 > 0 )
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
          wDest[1] = WideThumbnailHeightFromWidth;
          *(_QWORD *)&v34[0].BlendOp = 0LL;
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
      else
      {
        Thumbnails = -2147467259;
      }
      goto LABEL_47;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(
                   v11,
                   (struct _DPA **)v34,
                   (struct tagSIZE)0x10000000100LL,
                   (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
      v10 = *(struct _DPA **)&v34[0].BlendOp;
LABEL_47:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v11, &Thumbnails_FolderThumbnailRender_Stop, v12);
      goto LABEL_49;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v10 = *(struct _DPA **)&v34[0].BlendOp;
    v14 = CompatibleDC;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_32:
      DeleteObject(ho);
      goto LABEL_47;
    }
    Thumbnails = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)wDest, 0LL, (HBITMAP *)&h);
    if ( Thumbnails >= 0 )
    {
      v15 = (HBITMAP)h;
      v16 = SelectObject(v14, h);
      v37 = wDest[0];
      v38 = wDest[1];
      v33 = v16;
      v36 = 0LL;
      SHFillRectClr(v14, &v36, 0xFFFFFFFFLL);
      if ( v10 )
        v17 = *(_DWORD *)v10;
      else
        v17 = 0;
      v18 = *(struct tagSIZE *)wDest;
      if ( v17 )
      {
        v19 = 1;
        v20 = SIID_FOLDERBACK;
      }
      else
      {
        v19 = 0;
        v20 = SIID_STUFFEDFOLDER;
      }
      Thumbnails = CFolderThumbnail::s_DrawIcon(v20, v14, *(struct tagSIZE *)wDest, v19);
      if ( Thumbnails >= 0 )
      {
        v21 = CreateCompatibleDC(v14);
        h = v21;
        if ( v21 )
        {
          v22 = SelectObject(v21, ho);
          v34[0] = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(v14, 0, 0, wDest[0], wDest[1], (HDC)h, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject((HDC)h, v22);
          DeleteDC((HDC)h);
          v2 = v32;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v14, v18, 1);
      }
      SelectObject(v14, v33);
      if ( Thumbnails >= 0 )
      {
        if ( wDest[0] == *((_DWORD *)this + 15) )
        {
          *v2 = v15;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v15, *(struct tagSIZE *)((char *)this + 60), v23, v2);
      }
      if ( v15 )
        DeleteObject(v15);
    }
LABEL_31:
    DeleteDC(v14);
    goto LABEL_32;
  }
  v10 = *(struct _DPA **)&v34[0].BlendOp;
LABEL_49:
  if ( !v10 )
    return (unsigned int)Thumbnails;
  g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v5 = 0LL;
LABEL_51:
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
