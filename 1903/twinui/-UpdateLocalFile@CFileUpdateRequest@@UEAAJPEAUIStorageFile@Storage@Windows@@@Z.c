/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803300E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x180330430 (-_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::UpdateLocalFile(
        CFileUpdateRequest *this,
        ISplashScreen *pValue,
        const _GUID *a3)
{
  int CallingProcessPackageFamilyName; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile, a3);
  if ( this->_fCompleted )
  {
    return (unsigned int)-2147483634;
  }
  else if ( this->_localFileUpdateDisposition == LOCAL_FILE_UPDATES_ALLOWED
         || CFileUpdateRequest::_IsPickerUIVisible(this) )
  {
    CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&this->_spszCallerPackageFamilyName._psz);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
        (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spUnvalidatedUpdatedFile,
        pValue);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
