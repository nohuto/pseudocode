/*
 * XREFs of ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016FFEC
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x180173580 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801738E0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetToastText(CAutoPlayHandlerChooser *this, const wchar_t *pszToastText)
{
  wchar_t **p_pszToastText; // rdi
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]

  p_pszToastText = &this->_pszToastText;
  CoTaskMemFree(this->_pszToastText);
  v6 = -1LL;
  do
    ++v6;
  while ( pszToastText[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszToastText, v6, v8, p_pszToastText);
}
