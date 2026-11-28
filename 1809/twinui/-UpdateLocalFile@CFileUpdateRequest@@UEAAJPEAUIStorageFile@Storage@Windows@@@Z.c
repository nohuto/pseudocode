/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030FF70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x1803102DC (-_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFileUpdateRequest::UpdateLocalFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageFile *a2,
        __int64 a3)
{
  signed int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v6; // rdx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile,
      a3);
  CallingProcessPackageFamilyName = *((_BYTE *)this + 40) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 40) )
  {
    if ( *((_DWORD *)this + 32) == 1 || CFileUpdateRequest::_IsPickerUIVisible(this) )
    {
      CoTaskMemFree(*((LPVOID *)this + 12));
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                          (CFileUpdateRequest *)((char *)this + 96),
                                          v6);
      if ( CallingProcessPackageFamilyName >= 0 )
        Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 11, (__int64)a2);
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
