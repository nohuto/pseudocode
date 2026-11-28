/*
 * XREFs of ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1801FC66C
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801FBB54 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x1804048C0 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetFormatInfoDeviceInfo@CFormatEngine@@AEAAXXZ @ 0x1801FE398 (-_GetFormatInfoDeviceInfo@CFormatEngine@@AEAAXXZ.c)
 *     ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ @ 0x1801FE414 (-_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1801FE630 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 */

__int64 __fastcall CFormatEngine::PopulateFormatInfo(
        CFormatEngine *this,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize,
        int *a4)
{
  WCHAR *v4; // r14
  BOOL VolumeInformationW; // ebp
  unsigned int FormatInfoSupportedMedia; // edi

  v4 = (WCHAR *)((char *)this + 148);
  *((_DWORD *)this + 36) = 0;
  *((_WORD *)this + 334) = 0;
  *(_QWORD *)((char *)this + 124) = 0LL;
  *((_DWORD *)this + 28) = 1;
  VolumeInformationW = 0;
  *((_WORD *)this + 74) = 0;
  *((_QWORD *)this + 86) = 0LL;
  *((_DWORD *)this + 197) = 0;
  *((_DWORD *)this + 208) = 1;
  *((_DWORD *)this + 210) = 0;
  FormatInfoSupportedMedia = CFormatEngine::_GetFormatInfoSupportedMedia(this);
  if ( !FormatInfoSupportedMedia )
  {
    CFormatEngine::_GetFormatInfoDeviceInfo(this);
    CFormatEngine::_GetFormatInfoFilteredMediaTypes(this);
    if ( *((_DWORD *)this + 197) )
      VolumeInformationW = GetVolumeInformationW(
                             (LPCWSTR)this + 335,
                             v4,
                             0x104u,
                             0LL,
                             0LL,
                             0LL,
                             lpFileSystemNameBuffer,
                             nFileSystemNameSize);
    else
      FormatInfoSupportedMedia = -2147219719;
  }
  if ( a4 )
    *a4 = VolumeInformationW;
  return FormatInfoSupportedMedia;
}
