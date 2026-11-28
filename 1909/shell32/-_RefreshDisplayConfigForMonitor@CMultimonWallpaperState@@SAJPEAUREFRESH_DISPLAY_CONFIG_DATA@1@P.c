/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18006047C
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063554 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1804BC340 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x180054860 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18005DDF8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x18006029C (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C5390 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int inserted; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rcx
  HRGN v12; // rsi
  char v13; // si
  int v14; // edi
  char *Ptr; // r14
  const unsigned __int16 *v16; // rax
  int v17; // edx
  int v18; // ecx
  int v20; // esi
  _BYTE *i; // rax
  CTranscodedImage *v22; // rax
  unsigned int v23; // r8d
  CTranscodedImage *v24; // rdi
  unsigned int v25; // edx

  inserted = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = (HRGN)*((_QWORD *)a1 + 2);
  v12 = RectRgnIndirect;
  if ( v11 )
  {
    CombineRgn(v11, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v12);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 12);
  else
    ++*((_DWORD *)a1 + 11);
  if ( *((_BYTE *)a1 + 24) )
  {
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *(struct tagRECT *)((char *)a1 + 28) = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - *((_DWORD *)a1 + 7) != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v13 = 0;
  v14 = 0;
  do
  {
    if ( v14 >= *((_DWORD *)a1 + 2) )
      break;
    Ptr = (char *)g_pfn_DPA_GetPtr(**(HDPA **)a1, v14);
    v16 = a4;
    do
    {
      v17 = *(const unsigned __int16 *)((char *)v16 + Ptr + 1212 - (char *)a4);
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( !v18 )
    {
      v13 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
        a2);
      *((_DWORD *)Ptr + 374) = a5;
    }
    ++v14;
  }
  while ( !v13 );
  if ( !v13 )
  {
    v20 = 0;
    for ( i = (_BYTE *)(*(_QWORD *)a1 + 48LL); *i; ++i )
    {
      if ( (unsigned int)++v20 >= 0x100 )
        return (unsigned int)inserted;
    }
    v22 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v22;
    if ( v22 )
    {
      CTranscodedImage::CTranscodedImage(v22, v20, v23);
      *((_DWORD *)v24 + 374) = -1;
      *((_QWORD *)v24 + 186) = 0LL;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(v24, a2);
      StringCchCopyW((unsigned __int16 *)v24 + 606, 0x80uLL, a4);
    }
    else
    {
      v24 = 0LL;
    }
    if ( v24 )
    {
      inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                   *(HDPA **)a1,
                   *((_DWORD *)a1 + 3),
                   v24);
      if ( inserted < 0 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v24, v25);
      }
      else
      {
        *((_DWORD *)v24 + 374) = a5;
        *(_BYTE *)(v20 + *(_QWORD *)a1 + 48LL) = 1;
        ++*((_DWORD *)a1 + 3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)inserted;
}
