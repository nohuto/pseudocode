/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180364420
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x180364738 (-_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFileUpdateRequest::UpdateLocalFile(CFileUpdateRequest *this, IAppLayoutItem *pValue)
{
  signed int CallingProcessPackageFamilyName; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile);
  CallingProcessPackageFamilyName = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
  {
    if ( this->_localFileUpdateDisposition == LOCAL_FILE_UPDATES_ALLOWED || CFileUpdateRequest::_IsPickerUIVisible(this) )
    {
      CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&this->_spszCallerPackageFamilyName._psz);
      if ( CallingProcessPackageFamilyName >= 0 )
        Microsoft::WRL::ComPtr<IStream>::operator=(
          (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spUnvalidatedUpdatedFile,
          pValue);
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
