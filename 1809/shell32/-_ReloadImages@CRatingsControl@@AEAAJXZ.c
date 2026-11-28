/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18039B658
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180399DE0 (-Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x180399EE0 (-OnDPIChanged@CRatingsControl@@UEAAJXZ.c)
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x18039A210 (-SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18009E0A8 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801EA580 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801EA614 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x180399878 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ImageList_LoadImageW @ 0x18052E4C8 (ImageList_LoadImageW.c)
 */

__int64 __fastcall CRatingsControl::_ReloadImages(CRatingsControl *this)
{
  int Mirrored; // ebx
  int v3; // eax
  char *v4; // rdx
  HINSTANCE ShellStyleHInstance; // r14
  struct _IMAGELIST *MirroredImage; // rax
  struct _IMAGELIST *v7; // rbp

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 59) <= 1u )
  {
    v3 = CRatingsControl::ComputeMetricsTableIndex((HWND *)this);
    v4 = (char *)&unk_180676600;
    if ( !*((_DWORD *)this + 61) )
      v4 = (char *)&unk_180676520;
    *((_QWORD *)this + 18) = &v4[32 * v3];
    ImageList_Destroy(*((HIMAGELIST *)this + 16));
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    if ( ShellStyleHInstance )
    {
      *((_QWORD *)this + 16) = ImageList_LoadImageW(
                                 ShellStyleHInstance,
                                 (LPCWSTR)*(unsigned __int16 *)(*((_QWORD *)this + 18) + 16LL),
                                 **((_DWORD **)this + 18),
                                 1,
                                 0xFFFFFFFF,
                                 0,
                                 0x2020u);
      MirroredImage = ImageList_LoadMirroredImage(
                        ShellStyleHInstance,
                        (const unsigned __int16 *)*(unsigned __int16 *)(*((_QWORD *)this + 18) + 16LL),
                        **((_DWORD **)this + 18));
      v7 = MirroredImage;
      if ( MirroredImage )
        Mirrored = ImageList_GetMirrored(MirroredImage, (struct IImageList **)this + 17);
      ImageList_Destroy(v7);
      FreeLibrary(ShellStyleHInstance);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Mirrored;
}
